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

// Function: sub_0049F318
// Address: 0x49f318 - 0x49f390
void sub_0049F318_0x49f318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049F318_0x49f318");
#endif

    switch (ctx->pc) {
        case 0x49f338u: goto label_49f338;
        case 0x49f358u: goto label_49f358;
        case 0x49f370u: goto label_49f370;
        default: break;
    }

    ctx->pc = 0x49f318u;

    // 0x49f318: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49f318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49f31c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49f31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49f320: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49f320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49f324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49f324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f328: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x49f328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x49f32c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x49f32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f330: 0xc145800  jal         func_516000
    ctx->pc = 0x49F330u;
    SET_GPR_U32(ctx, 31, 0x49F338u);
    ctx->pc = 0x49F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F330u;
    // 0x49f334: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x516000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x516000u, 0x49F330u, 0x49F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F338u;
label_49f338:
    // 0x49f338: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x49f338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x49f33c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49f33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f340: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x49f340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x49f344: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49f344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f348: 0xa2020146  sb          $v0, 0x146($s0)
    ctx->pc = 0x49f348u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 326), (uint8_t)GPR_U32(ctx, 2));
    // 0x49f34c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x49f34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49f350: 0xc127676  jal         func_49D9D8
    ctx->pc = 0x49F350u;
    SET_GPR_U32(ctx, 31, 0x49F358u);
    ctx->pc = 0x49F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F350u;
    // 0x49f354: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49D9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49D9D8u, 0x49F350u, 0x49F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F358u;
label_49f358:
    // 0x49f358: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49F358u;
    {
        const bool branch_taken_0x49f358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F358u;
        // 0x49f35c: 0x97a60030  lhu         $a2, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f358) {
            ctx->pc = 0x49F374u;
            goto label_49f374;
        }
    }
    ctx->pc = 0x49F360u;
    // 0x49f360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49f360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f364: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49f364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f368: 0xc12790e  jal         func_49E438
    ctx->pc = 0x49F368u;
    SET_GPR_U32(ctx, 31, 0x49F370u);
    ctx->pc = 0x49F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F368u;
    // 0x49f36c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E438u, 0x49F368u, 0x49F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F370u;
label_49f370:
    // 0x49f370: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x49f370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49f374:
    // 0x49f374: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49f374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f378: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49f378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49f37c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49f37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49f380: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x49f380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49f384: 0x3e00008  jr          $ra
    ctx->pc = 0x49F384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F384u;
        // 0x49f388: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49F384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49F38Cu;
    // 0x49f38c: 0x0  nop
    ctx->pc = 0x49f38cu;
    // NOP
}
