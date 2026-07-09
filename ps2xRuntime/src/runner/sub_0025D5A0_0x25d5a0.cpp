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

// Function: sub_0025D5A0
// Address: 0x25d5a0 - 0x25d690
void sub_0025D5A0_0x25d5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D5A0_0x25d5a0");
#endif

    switch (ctx->pc) {
        case 0x25d610u: goto label_25d610;
        case 0x25d620u: goto label_25d620;
        case 0x25d630u: goto label_25d630;
        case 0x25d670u: goto label_25d670;
        default: break;
    }

    ctx->pc = 0x25d5a0u;

    // 0x25d5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d5a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25d5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25d5a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25d5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25d5ac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25d5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x25d5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d5b4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x25D5B4u;
    {
        const bool branch_taken_0x25d5b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D5B4u;
        // 0x25d5b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d5b4) {
            ctx->pc = 0x25D638u;
            goto label_25d638;
        }
    }
    ctx->pc = 0x25D5BCu;
    // 0x25d5bc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x25d5bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x25d5c0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25D5C0u;
    {
        const bool branch_taken_0x25d5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d5c0) {
            ctx->pc = 0x25D5E0u;
            goto label_25d5e0;
        }
    }
    ctx->pc = 0x25D5C8u;
    // 0x25d5c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25d5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25d5cc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x25d5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x25d5d0: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x25D5D0u;
    {
        const bool branch_taken_0x25d5d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D5D0u;
        // 0x25d5d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d5d0) {
            ctx->pc = 0x25D628u;
            goto label_25d628;
        }
    }
    ctx->pc = 0x25D5D8u;
    // 0x25d5d8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x25D5D8u;
    {
        const bool branch_taken_0x25d5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D5D8u;
        // 0x25d5dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d5d8) {
            ctx->pc = 0x25D680u;
            goto label_25d680;
        }
    }
    ctx->pc = 0x25D5E0u;
label_25d5e0:
    // 0x25d5e0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25d5e4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x25d5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x25d5e8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25D5E8u;
    {
        const bool branch_taken_0x25d5e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d5e8) {
            ctx->pc = 0x25D608u;
            goto label_25d608;
        }
    }
    ctx->pc = 0x25D5F0u;
    // 0x25d5f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25d5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25d5f4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x25d5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x25d5f8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25D5F8u;
    {
        const bool branch_taken_0x25d5f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D5F8u;
        // 0x25d5fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d5f8) {
            ctx->pc = 0x25D618u;
            goto label_25d618;
        }
    }
    ctx->pc = 0x25D600u;
    // 0x25d600: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x25D600u;
    {
        const bool branch_taken_0x25d600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D600u;
        // 0x25d604: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d600) {
            ctx->pc = 0x25D680u;
            goto label_25d680;
        }
    }
    ctx->pc = 0x25D608u;
label_25d608:
    // 0x25d608: 0xc0974e4  jal         func_25D390
    ctx->pc = 0x25D608u;
    SET_GPR_U32(ctx, 31, 0x25D610u);
    ctx->pc = 0x25D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D390u, 0x25D608u, 0x25D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D610u;
label_25d610:
    // 0x25d610: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x25D610u;
    {
        const bool branch_taken_0x25d610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D610u;
        // 0x25d614: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d610) {
            ctx->pc = 0x25D67Cu;
            goto label_25d67c;
        }
    }
    ctx->pc = 0x25D618u;
label_25d618:
    // 0x25d618: 0xc0974f8  jal         func_25D3E0
    ctx->pc = 0x25D618u;
    SET_GPR_U32(ctx, 31, 0x25D620u);
    ctx->pc = 0x25D3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D3E0u, 0x25D618u, 0x25D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D620u;
label_25d620:
    // 0x25d620: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25D620u;
    {
        const bool branch_taken_0x25d620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D620u;
        // 0x25d624: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d620) {
            ctx->pc = 0x25D67Cu;
            goto label_25d67c;
        }
    }
    ctx->pc = 0x25D628u;
label_25d628:
    // 0x25d628: 0xc09750a  jal         func_25D428
    ctx->pc = 0x25D628u;
    SET_GPR_U32(ctx, 31, 0x25D630u);
    ctx->pc = 0x25D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D428u, 0x25D628u, 0x25D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D630u;
label_25d630:
    // 0x25d630: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x25D630u;
    {
        const bool branch_taken_0x25d630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D630u;
        // 0x25d634: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d630) {
            ctx->pc = 0x25D678u;
            goto label_25d678;
        }
    }
    ctx->pc = 0x25D638u;
label_25d638:
    // 0x25d638: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x25d638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x25d63c: 0x8cab000c  lw          $t3, 0xC($a1)
    ctx->pc = 0x25d63cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x25d640: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x25d640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25d644: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x25d644u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x25d648: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25d648u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25d64c: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x25d64cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x25d650: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x25d650u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x25d654: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25d654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25d658: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x25d658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x25d65c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25d65cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25d660: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x25d660u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x25d664: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x25d664u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25d668: 0xc09751e  jal         func_25D478
    ctx->pc = 0x25D668u;
    SET_GPR_U32(ctx, 31, 0x25D670u);
    ctx->pc = 0x25D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D668u;
    // 0x25d66c: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D478u, 0x25D668u, 0x25D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D670u;
label_25d670:
    // 0x25d670: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25D670u;
    {
        const bool branch_taken_0x25d670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D670u;
        // 0x25d674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d670) {
            ctx->pc = 0x25D67Cu;
            goto label_25d67c;
        }
    }
    ctx->pc = 0x25D678u;
label_25d678:
    // 0x25d678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25d678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25d67c:
    // 0x25d67c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25d67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25d680:
    // 0x25d680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d684: 0x3e00008  jr          $ra
    ctx->pc = 0x25D684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D684u;
        // 0x25d688: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D68Cu;
    // 0x25d68c: 0x0  nop
    ctx->pc = 0x25d68cu;
    // NOP
}
