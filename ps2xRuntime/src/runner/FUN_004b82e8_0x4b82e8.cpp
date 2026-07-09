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

// Function: FUN_004b82e8
// Address: 0x4b82e8 - 0x4b8388
void FUN_004b82e8_0x4b82e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b82e8_0x4b82e8");
#endif

    switch (ctx->pc) {
        case 0x4b82e8u: goto label_4b82e8;
        case 0x4b82ecu: goto label_4b82ec;
        case 0x4b82f0u: goto label_4b82f0;
        case 0x4b82f4u: goto label_4b82f4;
        case 0x4b82f8u: goto label_4b82f8;
        case 0x4b82fcu: goto label_4b82fc;
        case 0x4b8300u: goto label_4b8300;
        case 0x4b8304u: goto label_4b8304;
        case 0x4b8308u: goto label_4b8308;
        case 0x4b830cu: goto label_4b830c;
        case 0x4b8310u: goto label_4b8310;
        case 0x4b8314u: goto label_4b8314;
        case 0x4b8318u: goto label_4b8318;
        case 0x4b831cu: goto label_4b831c;
        case 0x4b8320u: goto label_4b8320;
        case 0x4b8324u: goto label_4b8324;
        case 0x4b8328u: goto label_4b8328;
        case 0x4b832cu: goto label_4b832c;
        case 0x4b8330u: goto label_4b8330;
        case 0x4b8334u: goto label_4b8334;
        case 0x4b8338u: goto label_4b8338;
        case 0x4b833cu: goto label_4b833c;
        case 0x4b8340u: goto label_4b8340;
        case 0x4b8344u: goto label_4b8344;
        case 0x4b8348u: goto label_4b8348;
        case 0x4b834cu: goto label_4b834c;
        case 0x4b8350u: goto label_4b8350;
        case 0x4b8354u: goto label_4b8354;
        case 0x4b8358u: goto label_4b8358;
        case 0x4b835cu: goto label_4b835c;
        case 0x4b8360u: goto label_4b8360;
        case 0x4b8364u: goto label_4b8364;
        case 0x4b8368u: goto label_4b8368;
        case 0x4b836cu: goto label_4b836c;
        case 0x4b8370u: goto label_4b8370;
        case 0x4b8374u: goto label_4b8374;
        case 0x4b8378u: goto label_4b8378;
        case 0x4b837cu: goto label_4b837c;
        case 0x4b8380u: goto label_4b8380;
        case 0x4b8384u: goto label_4b8384;
        default: break;
    }

    ctx->pc = 0x4b82e8u;

label_4b82e8:
    // 0x4b82e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b82e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4b82ec:
    // 0x4b82ec: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4b82ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b82f0:
    // 0x4b82f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b82f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4b82f4:
    // 0x4b82f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b82f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4b82f8:
    // 0x4b82f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b82f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b82fc:
    // 0x4b82fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b82fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8300:
    // 0x4b8300: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x4b8300u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_4b8304:
    // 0x4b8304: 0x8f858bd0  lw          $a1, -0x7430($gp)
    ctx->pc = 0x4b8304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8308:
    // 0x4b8308: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4b8308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4b830c:
    // 0x4b830c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x4b830cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_4b8310:
    // 0x4b8310: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x4b8310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4b8314:
    // 0x4b8314: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x4b8314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4b8318:
    // 0x4b8318: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4b8318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_4b831c:
    // 0x4b831c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b831cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4b8320:
    // 0x4b8320: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b8320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4b8324:
    // 0x4b8324: 0x40f809  jalr        $v0
label_4b8328:
    if (ctx->pc == 0x4B8328u) {
        ctx->pc = 0x4B8328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8324u;
        // 0x4b8328: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B832Cu;
        goto label_4b832c;
    }
    ctx->pc = 0x4B8324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B832Cu);
        ctx->pc = 0x4B8328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8324u;
        // 0x4b8328: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8324u, 0x4B832Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B832Cu;
label_4b832c:
    // 0x4b832c: 0x8f838bd0  lw          $v1, -0x7430($gp)
    ctx->pc = 0x4b832cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8330:
    // 0x4b8330: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x4b8330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_4b8334:
    // 0x4b8334: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4b8334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4b8338:
    // 0x4b8338: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x4b8338u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_4b833c:
    // 0x4b833c: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_4b8340:
    if (ctx->pc == 0x4B8340u) {
        ctx->pc = 0x4B8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B833Cu;
        // 0x4b8340: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8344u;
        goto label_4b8344;
    }
    ctx->pc = 0x4B833Cu;
    {
        const bool branch_taken_0x4b833c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B833Cu;
        // 0x4b8340: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b833c) {
            ctx->pc = 0x4B8374u;
            goto label_4b8374;
        }
    }
    ctx->pc = 0x4B8344u;
label_4b8344:
    // 0x4b8344: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b8344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b8348:
    // 0x4b8348: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b8348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b834c:
    // 0x4b834c: 0x0  nop
    ctx->pc = 0x4b834cu;
    // NOP
label_4b8350:
    // 0x4b8350: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x4b8350u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_4b8354:
    // 0x4b8354: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b8354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4b8358:
    // 0x4b8358: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b835c:
    // 0x4b835c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x4b835cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_4b8360:
    // 0x4b8360: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b8360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8364:
    // 0x4b8364: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x4b8364u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_4b8368:
    // 0x4b8368: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x4b8368u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_4b836c:
    // 0x4b836c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_4b8370:
    if (ctx->pc == 0x4B8370u) {
        ctx->pc = 0x4B8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B836Cu;
        // 0x4b8370: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8374u;
        goto label_4b8374;
    }
    ctx->pc = 0x4B836Cu;
    {
        const bool branch_taken_0x4b836c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B836Cu;
        // 0x4b8370: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b836c) {
            ctx->pc = 0x4B8350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b8350;
        }
    }
    ctx->pc = 0x4B8374u;
label_4b8374:
    // 0x4b8374: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b8374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8378:
    // 0x4b8378: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b8378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b837c:
    // 0x4b837c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b837cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8380:
    // 0x4b8380: 0x3e00008  jr          $ra
label_4b8384:
    if (ctx->pc == 0x4B8384u) {
        ctx->pc = 0x4B8384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8380u;
        // 0x4b8384: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8388u;
        goto label_fallthrough_0x4b8380;
    }
    ctx->pc = 0x4B8380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8380u;
        // 0x4b8384: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4b8380:
    ctx->pc = 0x4B8388u;
}
