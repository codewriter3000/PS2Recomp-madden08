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

// Function: sub_0074FBB8
// Address: 0x74fbb8 - 0x74fc28
void sub_0074FBB8_0x74fbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074FBB8_0x74fbb8");
#endif

    switch (ctx->pc) {
        case 0x74fbd8u: goto label_74fbd8;
        case 0x74fc10u: goto label_74fc10;
        default: break;
    }

    ctx->pc = 0x74fbb8u;

    // 0x74fbb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x74fbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x74fbbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x74fbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x74fbc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x74fbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74fbc4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x74fbc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x74fbc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74fbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74fbcc: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x74fbccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x74fbd0: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x74FBD0u;
    SET_GPR_U32(ctx, 31, 0x74FBD8u);
    ctx->pc = 0x74FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FBD0u;
    // 0x74fbd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x74FBD0u, 0x74FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FBD8u;
label_74fbd8:
    // 0x74fbd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74fbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fbdc: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x74FBDCu;
    {
        const bool branch_taken_0x74fbdc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x74FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FBDCu;
        // 0x74fbe0: 0x9382cf59  lbu         $v0, -0x30A7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954841)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fbdc) {
            ctx->pc = 0x74FC10u;
            goto label_74fc10;
        }
    }
    ctx->pc = 0x74FBE4u;
    // 0x74fbe4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x74FBE4u;
    {
        const bool branch_taken_0x74fbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74fbe4) {
            ctx->pc = 0x74FBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74FBE4u;
            // 0x74fbe8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74FC14u;
            goto label_74fc14;
        }
    }
    ctx->pc = 0x74FBECu;
    // 0x74fbec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74fbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74fbf0: 0x24422d18  addiu       $v0, $v0, 0x2D18
    ctx->pc = 0x74fbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11544));
    // 0x74fbf4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x74fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x74fbf8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x74fbf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x74fbfc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x74FBFCu;
    {
        const bool branch_taken_0x74fbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FBFCu;
        // 0x74fc00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fbfc) {
            ctx->pc = 0x74FC10u;
            goto label_74fc10;
        }
    }
    ctx->pc = 0x74FC04u;
    // 0x74fc04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74fc04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fc08: 0xc1d3ea0  jal         func_74FA80
    ctx->pc = 0x74FC08u;
    SET_GPR_U32(ctx, 31, 0x74FC10u);
    ctx->pc = 0x74FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FC08u;
    // 0x74fc0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FA80u, 0x74FC08u, 0x74FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FC10u;
label_74fc10:
    // 0x74fc10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74fc10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_74fc14:
    // 0x74fc14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x74fc14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74fc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74fc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74fc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x74FC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FC1Cu;
        // 0x74fc20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FC24u;
    // 0x74fc24: 0x0  nop
    ctx->pc = 0x74fc24u;
    // NOP
}
