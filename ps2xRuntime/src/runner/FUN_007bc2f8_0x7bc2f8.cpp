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

// Function: FUN_007bc2f8
// Address: 0x7bc2f8 - 0x7bc3a0
void FUN_007bc2f8_0x7bc2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc2f8_0x7bc2f8");
#endif

    switch (ctx->pc) {
        case 0x7bc33cu: goto label_7bc33c;
        case 0x7bc368u: goto label_7bc368;
        default: break;
    }

    ctx->pc = 0x7bc2f8u;

    // 0x7bc2f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7bc2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7bc2fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7bc2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7bc300: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7bc300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7bc304: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bc304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc308: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7bc308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7bc30c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7bc30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc310: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7bc310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7bc314: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7bc314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc318: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7bc318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7bc31c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7bc31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7bc320: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7BC320u;
    {
        const bool branch_taken_0x7bc320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC320u;
        // 0x7bc324: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc320) {
            ctx->pc = 0x7BC380u;
            goto label_7bc380;
        }
    }
    ctx->pc = 0x7BC328u;
    // 0x7bc328: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7bc328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7bc32c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BC32Cu;
    {
        const bool branch_taken_0x7bc32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bc32c) {
            ctx->pc = 0x7BC330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BC32Cu;
            // 0x7bc330: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BC348u;
            goto label_7bc348;
        }
    }
    ctx->pc = 0x7BC334u;
    // 0x7bc334: 0xc1ef0aa  jal         func_7BC2A8
    ctx->pc = 0x7BC334u;
    SET_GPR_U32(ctx, 31, 0x7BC33Cu);
    ctx->pc = 0x7BC2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC2A8u, 0x7BC334u, 0x7BC33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC33Cu;
label_7bc33c:
    // 0x7bc33c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bc33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bc340: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x7bc340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x7bc344: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7bc344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7bc348:
    // 0x7bc348: 0xa7b20002  sh          $s2, 0x2($sp)
    ctx->pc = 0x7bc348u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 18));
    // 0x7bc34c: 0xa7b30000  sh          $s3, 0x0($sp)
    ctx->pc = 0x7bc34cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x7bc350: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7bc350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7bc354: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7BC354u;
    {
        const bool branch_taken_0x7bc354 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7BC358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC354u;
        // 0x7bc358: 0x24850004  addiu       $a1, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc354) {
            ctx->pc = 0x7BC380u;
            goto label_7bc380;
        }
    }
    ctx->pc = 0x7BC35Cu;
    // 0x7bc35c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7bc35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7bc360: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC360u;
    {
        const bool branch_taken_0x7bc360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC360u;
        // 0x7bc364: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc360) {
            ctx->pc = 0x7BC374u;
            goto label_7bc374;
        }
    }
    ctx->pc = 0x7BC368u;
label_7bc368:
    // 0x7bc368: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BC368u;
    {
        const bool branch_taken_0x7bc368 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7BC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC368u;
        // 0x7bc36c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc368) {
            ctx->pc = 0x7BC380u;
            goto label_7bc380;
        }
    }
    ctx->pc = 0x7BC370u;
    // 0x7bc370: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7bc370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7bc374:
    // 0x7bc374: 0x54c2fffc  bnel        $a2, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7BC374u;
    {
        const bool branch_taken_0x7bc374 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x7bc374) {
            ctx->pc = 0x7BC378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BC374u;
            // 0x7bc378: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BC368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bc368;
        }
    }
    ctx->pc = 0x7BC37Cu;
    // 0x7bc37c: 0x80b10004  lb          $s1, 0x4($a1)
    ctx->pc = 0x7bc37cu;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
label_7bc380:
    // 0x7bc380: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bc380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc384: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7bc384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bc388: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7bc388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bc38c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7bc38cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bc390: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7bc390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bc394: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7bc394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc398: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC398u;
        // 0x7bc39c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC3A0u;
}
