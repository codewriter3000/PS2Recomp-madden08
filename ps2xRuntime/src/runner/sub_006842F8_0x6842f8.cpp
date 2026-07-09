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

// Function: sub_006842F8
// Address: 0x6842f8 - 0x6843a0
void sub_006842F8_0x6842f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006842F8_0x6842f8");
#endif

    switch (ctx->pc) {
        case 0x684338u: goto label_684338;
        case 0x68435cu: goto label_68435c;
        case 0x684364u: goto label_684364;
        default: break;
    }

    ctx->pc = 0x6842f8u;

    // 0x6842f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6842f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6842fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6842fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x684300: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x684300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x684304: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x684304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684308: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x684308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x68430c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x68430cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684310: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x684310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x684314: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x684314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x684318: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x684318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x68431c: 0x12a00015  beqz        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x68431Cu;
    {
        const bool branch_taken_0x68431c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x684320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68431Cu;
        // 0x684320: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68431c) {
            ctx->pc = 0x684374u;
            goto label_684374;
        }
    }
    ctx->pc = 0x684324u;
    // 0x684324: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x684324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x684328: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x684328u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68432c: 0x2454aea0  addiu       $s4, $v0, -0x5160
    ctx->pc = 0x68432cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946464));
    // 0x684330: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x684330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684334: 0x0  nop
    ctx->pc = 0x684334u;
    // NOP
label_684338:
    // 0x684338: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x684338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x68433c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x68433cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x684340: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x684340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x684344: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x684344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x684348: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x684348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68434c: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x68434cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x684350: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x684350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x684354: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x684354u;
    SET_GPR_U32(ctx, 31, 0x68435Cu);
    ctx->pc = 0x684358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684354u;
    // 0x684358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x684354u, 0x68435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68435Cu;
label_68435c:
    // 0x68435c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x68435Cu;
    SET_GPR_U32(ctx, 31, 0x684364u);
    ctx->pc = 0x684360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68435Cu;
    // 0x684360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x68435Cu, 0x684364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684364u;
label_684364:
    // 0x684364: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x684364u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x684368: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x684368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x68436c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x68436Cu;
    {
        const bool branch_taken_0x68436c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x684370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68436Cu;
        // 0x684370: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68436c) {
            ctx->pc = 0x684338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_684338;
        }
    }
    ctx->pc = 0x684374u;
label_684374:
    // 0x684374: 0x8f82a6b0  lw          $v0, -0x5950($gp)
    ctx->pc = 0x684374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944432)));
    // 0x684378: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x684378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68437c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x68437cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x684380: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x684380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x684384: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x684384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x684388: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x684388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68438c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x68438cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x684390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x684390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x684394: 0x3e00008  jr          $ra
    ctx->pc = 0x684394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684394u;
        // 0x684398: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68439Cu;
    // 0x68439c: 0x0  nop
    ctx->pc = 0x68439cu;
    // NOP
}
