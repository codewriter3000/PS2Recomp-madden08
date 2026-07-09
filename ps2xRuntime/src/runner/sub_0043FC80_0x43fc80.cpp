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

// Function: sub_0043FC80
// Address: 0x43fc80 - 0x43fd08
void sub_0043FC80_0x43fc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043FC80_0x43fc80");
#endif

    switch (ctx->pc) {
        case 0x43fc9cu: goto label_43fc9c;
        case 0x43fcb8u: goto label_43fcb8;
        case 0x43fce8u: goto label_43fce8;
        default: break;
    }

    ctx->pc = 0x43fc80u;

    // 0x43fc80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x43fc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x43fc84: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x43fc84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43fc88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43fc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43fc8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x43fc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x43fc90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43fc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43fc94: 0xc10ff04  jal         func_43FC10
    ctx->pc = 0x43FC94u;
    SET_GPR_U32(ctx, 31, 0x43FC9Cu);
    ctx->pc = 0x43FC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FC94u;
    // 0x43fc98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FC10u, 0x43FC94u, 0x43FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FC9Cu;
label_43fc9c:
    // 0x43fc9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43fc9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fca0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43fca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43fca4: 0x24a5cf50  addiu       $a1, $a1, -0x30B0
    ctx->pc = 0x43fca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954832));
    // 0x43fca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43fca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fcac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43fcacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fcb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43FCB0u;
    SET_GPR_U32(ctx, 31, 0x43FCB8u);
    ctx->pc = 0x43FCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FCB0u;
    // 0x43fcb4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43FCB0u, 0x43FCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FCB8u;
label_43fcb8:
    // 0x43fcb8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x43fcb8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fcbc: 0x2c630014  sltiu       $v1, $v1, 0x14
    ctx->pc = 0x43fcbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x43fcc0: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x43fcc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x43fcc4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x43FCC4u;
    {
        const bool branch_taken_0x43fcc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43fcc4) {
            ctx->pc = 0x43FCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43FCC4u;
            // 0x43fcc8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43FCF4u;
            goto label_43fcf4;
        }
    }
    ctx->pc = 0x43FCCCu;
    // 0x43fccc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43fcccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43fcd0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x43fcd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fcd4: 0x24a5cf88  addiu       $a1, $a1, -0x3078
    ctx->pc = 0x43fcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954888));
    // 0x43fcd8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x43fcd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fcdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43FCE0u;
    SET_GPR_U32(ctx, 31, 0x43FCE8u);
    ctx->pc = 0x43FCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FCE0u;
    // 0x43fce4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43FCE0u, 0x43FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FCE8u;
label_43fce8:
    // 0x43fce8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x43fce8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fcec: 0x3102b  sltu        $v0, $zero, $v1
    ctx->pc = 0x43fcecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x43fcf0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43fcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_43fcf4:
    // 0x43fcf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43fcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43fcf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43fcf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43fcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x43FCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FCFCu;
        // 0x43fd00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FD04u;
    // 0x43fd04: 0x0  nop
    ctx->pc = 0x43fd04u;
    // NOP
}
