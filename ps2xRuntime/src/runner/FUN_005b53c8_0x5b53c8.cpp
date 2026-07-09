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

// Function: FUN_005b53c8
// Address: 0x5b53c8 - 0x5b5460
void FUN_005b53c8_0x5b53c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b53c8_0x5b53c8");
#endif

    switch (ctx->pc) {
        case 0x5b540cu: goto label_5b540c;
        case 0x5b5424u: goto label_5b5424;
        case 0x5b5438u: goto label_5b5438;
        default: break;
    }

    ctx->pc = 0x5b53c8u;

    // 0x5b53c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5b53c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5b53cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5b53ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5b53d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5b53d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b53d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5b53d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5b53d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5b53d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5b53dc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5b53dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5b53e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5b53e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5b53e4: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x5b53e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5b53e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5b53e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5b53ec: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x5b53ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5b53f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b53f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b53f4: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x5b53f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b53f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5b53f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5b53fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b53fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5400: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b5400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5404: 0xc16b2a8  jal         func_5ACAA0
    ctx->pc = 0x5B5404u;
    SET_GPR_U32(ctx, 31, 0x5B540Cu);
    ctx->pc = 0x5B5408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5404u;
    // 0x5b5408: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACAA0u, 0x5B5404u, 0x5B540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B540Cu;
label_5b540c:
    // 0x5b540c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B540Cu;
    {
        const bool branch_taken_0x5b540c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B540Cu;
        // 0x5b5410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b540c) {
            ctx->pc = 0x5B543Cu;
            goto label_5b543c;
        }
    }
    ctx->pc = 0x5B5414u;
    // 0x5b5414: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5b5414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5418: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b5418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b541c: 0xc16b300  jal         func_5ACC00
    ctx->pc = 0x5B541Cu;
    SET_GPR_U32(ctx, 31, 0x5B5424u);
    ctx->pc = 0x5B5420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B541Cu;
    // 0x5b5420: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACC00u, 0x5B541Cu, 0x5B5424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5424u;
label_5b5424:
    // 0x5b5424: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5b5424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b5428: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b5428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b542c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b542cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5430: 0xc16d4c0  jal         func_5B5300
    ctx->pc = 0x5B5430u;
    SET_GPR_U32(ctx, 31, 0x5B5438u);
    ctx->pc = 0x5B5434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5430u;
    // 0x5b5434: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5300u, 0x5B5430u, 0x5B5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5438u;
label_5b5438:
    // 0x5b5438: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5b5438u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5b543c:
    // 0x5b543c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5b543cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5440: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5b5440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b5444: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5b5444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b5448: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5b5448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b544c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5b544cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b5450: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5b5450u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b5454: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b5454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b5458: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5458u;
        // 0x5b545c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5460u;
}
