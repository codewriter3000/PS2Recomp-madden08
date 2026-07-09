#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00545418
// Address: 0x545418 - 0x5454e8
void sub_00545418_0x545418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00545418_0x545418");
#endif

    switch (ctx->pc) {
        case 0x54544cu: goto label_54544c;
        case 0x545460u: goto label_545460;
        case 0x545478u: goto label_545478;
        case 0x5454b8u: goto label_5454b8;
        case 0x5454c0u: goto label_5454c0;
        case 0x5454ccu: goto label_5454cc;
        default: break;
    }

    ctx->pc = 0x545418u;

    // 0x545418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x545418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54541c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x54541cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x545420: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x545420u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x545424: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x545424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x545428: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x545428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54542c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x54542cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545430: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x545430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x545434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x545434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x545438: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x545438u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x54543c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x54543Cu;
    {
        const bool branch_taken_0x54543c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x545440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54543Cu;
        // 0x545440: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54543c) {
            ctx->pc = 0x545470u;
            goto label_545470;
        }
    }
    ctx->pc = 0x545444u;
    // 0x545444: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x545444u;
    SET_GPR_U32(ctx, 31, 0x54544Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x545444u, 0x54544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54544Cu;
label_54544c:
    // 0x54544c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54544cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x545450: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x545450u;
    {
        const bool branch_taken_0x545450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x545454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545450u;
        // 0x545454: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545450) {
            ctx->pc = 0x5454D0u;
            goto label_5454d0;
        }
    }
    ctx->pc = 0x545458u;
    // 0x545458: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x545458u;
    SET_GPR_U32(ctx, 31, 0x545460u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x545458u, 0x545460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545460u;
label_545460:
    // 0x545460: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x545460u;
    {
        const bool branch_taken_0x545460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x545460) {
            ctx->pc = 0x545464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545460u;
            // 0x545464: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545484u;
            goto label_545484;
        }
    }
    ctx->pc = 0x545468u;
    // 0x545468: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x545468u;
    {
        const bool branch_taken_0x545468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545468u;
        // 0x54546c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545468) {
            ctx->pc = 0x5454D0u;
            goto label_5454d0;
        }
    }
    ctx->pc = 0x545470u;
label_545470:
    // 0x545470: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x545470u;
    SET_GPR_U32(ctx, 31, 0x545478u);
    ctx->pc = 0x545474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545470u;
    // 0x545474: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x545470u, 0x545478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545478u;
label_545478:
    // 0x545478: 0x16420015  bne         $s2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x545478u;
    {
        const bool branch_taken_0x545478 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x54547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545478u;
        // 0x54547c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545478) {
            ctx->pc = 0x5454D0u;
            goto label_5454d0;
        }
    }
    ctx->pc = 0x545480u;
    // 0x545480: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x545480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_545484:
    // 0x545484: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x545484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x545488: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x545488u;
    {
        const bool branch_taken_0x545488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545488u;
        // 0x54548c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545488) {
            ctx->pc = 0x5454D0u;
            goto label_5454d0;
        }
    }
    ctx->pc = 0x545490u;
    // 0x545490: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x545490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x545494: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x545494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x545498: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x545498u;
    {
        const bool branch_taken_0x545498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x545498) {
            ctx->pc = 0x54549Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545498u;
            // 0x54549c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5454D4u;
            goto label_5454d4;
        }
    }
    ctx->pc = 0x5454A0u;
    // 0x5454a0: 0x92300008  lbu         $s0, 0x8($s1)
    ctx->pc = 0x5454a0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5454a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5454a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5454a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5454A8u;
    {
        const bool branch_taken_0x5454a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5454a8) {
            ctx->pc = 0x5454B8u;
            goto label_5454b8;
        }
    }
    ctx->pc = 0x5454B0u;
    // 0x5454b0: 0xc12e6de  jal         func_4B9B78
    ctx->pc = 0x5454B0u;
    SET_GPR_U32(ctx, 31, 0x5454B8u);
    ctx->pc = 0x5454B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5454B0u;
    // 0x5454b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9B78u, 0x5454B0u, 0x5454B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5454B8u;
label_5454b8:
    // 0x5454b8: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x5454B8u;
    SET_GPR_U32(ctx, 31, 0x5454C0u);
    ctx->pc = 0x5454BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5454B8u;
    // 0x5454bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x5454B8u, 0x5454C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5454C0u;
label_5454c0:
    // 0x5454c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5454c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5454c4: 0xc1514a4  jal         func_545290
    ctx->pc = 0x5454C4u;
    SET_GPR_U32(ctx, 31, 0x5454CCu);
    ctx->pc = 0x5454C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5454C4u;
    // 0x5454c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x5454C4u, 0x5454CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5454CCu;
label_5454cc:
    // 0x5454cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5454ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5454d0:
    // 0x5454d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5454d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5454d4:
    // 0x5454d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5454d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5454d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5454d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5454dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5454DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5454E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5454DCu;
        // 0x5454e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5454DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5454E4u;
    // 0x5454e4: 0x0  nop
    ctx->pc = 0x5454e4u;
    // NOP
}
