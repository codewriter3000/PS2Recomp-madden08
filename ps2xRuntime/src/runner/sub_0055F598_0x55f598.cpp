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

// Function: sub_0055F598
// Address: 0x55f598 - 0x55f618
void sub_0055F598_0x55f598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055F598_0x55f598");
#endif

    switch (ctx->pc) {
        case 0x55f5c0u: goto label_55f5c0;
        case 0x55f5d4u: goto label_55f5d4;
        case 0x55f5ecu: goto label_55f5ec;
        default: break;
    }

    ctx->pc = 0x55f598u;

    // 0x55f598: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55f598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55f59c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x55f59cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x55f5a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55f5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x55f5a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55f5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x55f5a8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x55f5a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x55f5ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55f5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x55f5b0: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x55f5b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x55f5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f5b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F5B8u;
    SET_GPR_U32(ctx, 31, 0x55F5C0u);
    ctx->pc = 0x55F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F5B8u;
    // 0x55f5bc: 0x69603  sra         $s2, $a2, 24 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F5B8u, 0x55F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F5C0u;
label_55f5c0:
    // 0x55f5c0: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55F5C0u;
    {
        const bool branch_taken_0x55f5c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x55F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F5C0u;
        // 0x55f5c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f5c0) {
            ctx->pc = 0x55F5E0u;
            goto label_55f5e0;
        }
    }
    ctx->pc = 0x55F5C8u;
    // 0x55f5c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55f5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f5cc: 0xc16a4d2  jal         func_5A9348
    ctx->pc = 0x55F5CCu;
    SET_GPR_U32(ctx, 31, 0x55F5D4u);
    ctx->pc = 0x55F5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F5CCu;
    // 0x55f5d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9348u, 0x55F5CCu, 0x55F5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F5D4u;
label_55f5d4:
    // 0x55f5d4: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f5d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x55F5D8u;
    {
        const bool branch_taken_0x55f5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F5D8u;
        // 0x55f5dc: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f5d8) {
            ctx->pc = 0x55F5F4u;
            goto label_55f5f4;
        }
    }
    ctx->pc = 0x55F5E0u;
label_55f5e0:
    // 0x55f5e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55f5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f5e4: 0xc16a4d2  jal         func_5A9348
    ctx->pc = 0x55F5E4u;
    SET_GPR_U32(ctx, 31, 0x55F5ECu);
    ctx->pc = 0x55F5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F5E4u;
    // 0x55f5e8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9348u, 0x55F5E4u, 0x55F5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F5ECu;
label_55f5ec:
    // 0x55f5ec: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f5f0: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x55f5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_55f5f4:
    // 0x55f5f4: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x55f5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x55f5f8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x55f5f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55f5fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55f5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55f600: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55f600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55f604: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55f604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f60c: 0x3e00008  jr          $ra
    ctx->pc = 0x55F60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F60Cu;
        // 0x55f610: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F614u;
    // 0x55f614: 0x0  nop
    ctx->pc = 0x55f614u;
    // NOP
}
