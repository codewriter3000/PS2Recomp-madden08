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

// Function: FUN_003682e8
// Address: 0x3682e8 - 0x3683a8
void FUN_003682e8_0x3682e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003682e8_0x3682e8");
#endif

    switch (ctx->pc) {
        case 0x3682e8u: goto label_3682e8;
        case 0x3682ecu: goto label_3682ec;
        case 0x3682f0u: goto label_3682f0;
        case 0x3682f4u: goto label_3682f4;
        case 0x3682f8u: goto label_3682f8;
        case 0x3682fcu: goto label_3682fc;
        case 0x368300u: goto label_368300;
        case 0x368304u: goto label_368304;
        case 0x368308u: goto label_368308;
        case 0x36830cu: goto label_36830c;
        case 0x368310u: goto label_368310;
        case 0x368314u: goto label_368314;
        case 0x368318u: goto label_368318;
        case 0x36831cu: goto label_36831c;
        case 0x368320u: goto label_368320;
        case 0x368324u: goto label_368324;
        case 0x368328u: goto label_368328;
        case 0x36832cu: goto label_36832c;
        case 0x368330u: goto label_368330;
        case 0x368334u: goto label_368334;
        case 0x368338u: goto label_368338;
        case 0x36833cu: goto label_36833c;
        case 0x368340u: goto label_368340;
        case 0x368344u: goto label_368344;
        case 0x368348u: goto label_368348;
        case 0x36834cu: goto label_36834c;
        case 0x368350u: goto label_368350;
        case 0x368354u: goto label_368354;
        case 0x368358u: goto label_368358;
        case 0x36835cu: goto label_36835c;
        case 0x368360u: goto label_368360;
        case 0x368364u: goto label_368364;
        case 0x368368u: goto label_368368;
        case 0x36836cu: goto label_36836c;
        case 0x368370u: goto label_368370;
        case 0x368374u: goto label_368374;
        case 0x368378u: goto label_368378;
        case 0x36837cu: goto label_36837c;
        case 0x368380u: goto label_368380;
        case 0x368384u: goto label_368384;
        case 0x368388u: goto label_368388;
        case 0x36838cu: goto label_36838c;
        case 0x368390u: goto label_368390;
        case 0x368394u: goto label_368394;
        case 0x368398u: goto label_368398;
        case 0x36839cu: goto label_36839c;
        case 0x3683a0u: goto label_3683a0;
        case 0x3683a4u: goto label_3683a4;
        default: break;
    }

    ctx->pc = 0x3682e8u;

label_3682e8:
    // 0x3682e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3682e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3682ec:
    // 0x3682ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3682ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3682f0:
    // 0x3682f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3682f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3682f4:
    // 0x3682f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3682f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3682f8:
    // 0x3682f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3682f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3682fc:
    // 0x3682fc: 0xc0da52c  jal         func_3694B0
label_368300:
    if (ctx->pc == 0x368300u) {
        ctx->pc = 0x368300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682FCu;
        // 0x368300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368304u;
        goto label_368304;
    }
    ctx->pc = 0x3682FCu;
    SET_GPR_U32(ctx, 31, 0x368304u);
    ctx->pc = 0x368300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3682FCu;
    // 0x368300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3682FCu, 0x368304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368304u;
label_368304:
    // 0x368304: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_368308:
    // 0x368308: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x368308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36830c:
    // 0x36830c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36830cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_368310:
    // 0x368310: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x368310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_368314:
    // 0x368314: 0x40f809  jalr        $v0
label_368318:
    if (ctx->pc == 0x368318u) {
        ctx->pc = 0x368318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368314u;
        // 0x368318: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36831Cu;
        goto label_36831c;
    }
    ctx->pc = 0x368314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36831Cu);
        ctx->pc = 0x368318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368314u;
        // 0x368318: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368314u, 0x36831Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36831Cu;
label_36831c:
    // 0x36831c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
label_368320:
    if (ctx->pc == 0x368320u) {
        ctx->pc = 0x368320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36831Cu;
        // 0x368320: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368324u;
        goto label_368324;
    }
    ctx->pc = 0x36831Cu;
    {
        const bool branch_taken_0x36831c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x368320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36831Cu;
        // 0x368320: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36831c) {
            ctx->pc = 0x368394u;
            goto label_368394;
        }
    }
    ctx->pc = 0x368324u;
label_368324:
    // 0x368324: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
label_368328:
    if (ctx->pc == 0x368328u) {
        ctx->pc = 0x368328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368324u;
        // 0x368328: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36832Cu;
        goto label_36832c;
    }
    ctx->pc = 0x368324u;
    {
        const bool branch_taken_0x368324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x368328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368324u;
        // 0x368328: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368324) {
            ctx->pc = 0x368390u;
            goto label_368390;
        }
    }
    ctx->pc = 0x36832Cu;
label_36832c:
    // 0x36832c: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x36832cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_368330:
    // 0x368330: 0x24a50518  addiu       $a1, $a1, 0x518
    ctx->pc = 0x368330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1304));
label_368334:
    // 0x368334: 0xc20f070  jal         func_83C1C0
label_368338:
    if (ctx->pc == 0x368338u) {
        ctx->pc = 0x368338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368334u;
        // 0x368338: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36833Cu;
        goto label_36833c;
    }
    ctx->pc = 0x368334u;
    SET_GPR_U32(ctx, 31, 0x36833Cu);
    ctx->pc = 0x368338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368334u;
    // 0x368338: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x368334u, 0x36833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36833Cu;
label_36833c:
    // 0x36833c: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x36833cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368340:
    // 0x368340: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x368340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_368344:
    // 0x368344: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x368344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_368348:
    // 0x368348: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x368348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_36834c:
    // 0x36834c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_368350:
    if (ctx->pc == 0x368350u) {
        ctx->pc = 0x368350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36834Cu;
        // 0x368350: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368354u;
        goto label_368354;
    }
    ctx->pc = 0x36834Cu;
    {
        const bool branch_taken_0x36834c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x368350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36834Cu;
        // 0x368350: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36834c) {
            ctx->pc = 0x368378u;
            goto label_368378;
        }
    }
    ctx->pc = 0x368354u;
label_368354:
    // 0x368354: 0x2c620065  sltiu       $v0, $v1, 0x65
    ctx->pc = 0x368354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
label_368358:
    // 0x368358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_36835c:
    if (ctx->pc == 0x36835Cu) {
        ctx->pc = 0x36835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368358u;
        // 0x36835c: 0x2c6200c9  sltiu       $v0, $v1, 0xC9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)201) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x368360u;
        goto label_368360;
    }
    ctx->pc = 0x368358u;
    {
        const bool branch_taken_0x368358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368358u;
        // 0x36835c: 0x2c6200c9  sltiu       $v0, $v1, 0xC9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)201) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x368358) {
            ctx->pc = 0x368368u;
            goto label_368368;
        }
    }
    ctx->pc = 0x368360u;
label_368360:
    // 0x368360: 0x1000000c  b           . + 4 + (0xC << 2)
label_368364:
    if (ctx->pc == 0x368364u) {
        ctx->pc = 0x368364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368360u;
        // 0x368364: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368368u;
        goto label_368368;
    }
    ctx->pc = 0x368360u;
    {
        const bool branch_taken_0x368360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368360u;
        // 0x368364: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368360) {
            ctx->pc = 0x368394u;
            goto label_368394;
        }
    }
    ctx->pc = 0x368368u;
label_368368:
    // 0x368368: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_36836c:
    if (ctx->pc == 0x36836Cu) {
        ctx->pc = 0x36836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368368u;
        // 0x36836c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368370u;
        goto label_368370;
    }
    ctx->pc = 0x368368u;
    {
        const bool branch_taken_0x368368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368368u;
        // 0x36836c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368368) {
            ctx->pc = 0x368390u;
            goto label_368390;
        }
    }
    ctx->pc = 0x368370u;
label_368370:
    // 0x368370: 0x10000009  b           . + 4 + (0x9 << 2)
label_368374:
    if (ctx->pc == 0x368374u) {
        ctx->pc = 0x368374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368370u;
        // 0x368374: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368378u;
        goto label_368378;
    }
    ctx->pc = 0x368370u;
    {
        const bool branch_taken_0x368370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368370u;
        // 0x368374: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368370) {
            ctx->pc = 0x368398u;
            goto label_368398;
        }
    }
    ctx->pc = 0x368378u;
label_368378:
    // 0x368378: 0x2c62012d  sltiu       $v0, $v1, 0x12D
    ctx->pc = 0x368378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)301) ? 1 : 0);
label_36837c:
    // 0x36837c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_368380:
    if (ctx->pc == 0x368380u) {
        ctx->pc = 0x368380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36837Cu;
        // 0x368380: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368384u;
        goto label_368384;
    }
    ctx->pc = 0x36837Cu;
    {
        const bool branch_taken_0x36837c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x368380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36837Cu;
        // 0x368380: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36837c) {
            ctx->pc = 0x368394u;
            goto label_368394;
        }
    }
    ctx->pc = 0x368384u;
label_368384:
    // 0x368384: 0x2c630259  sltiu       $v1, $v1, 0x259
    ctx->pc = 0x368384u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)601) ? 1 : 0);
label_368388:
    // 0x368388: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_36838c:
    if (ctx->pc == 0x36838Cu) {
        ctx->pc = 0x36838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368388u;
        // 0x36838c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368390u;
        goto label_368390;
    }
    ctx->pc = 0x368388u;
    {
        const bool branch_taken_0x368388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x36838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368388u;
        // 0x36838c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368388) {
            ctx->pc = 0x368394u;
            goto label_368394;
        }
    }
    ctx->pc = 0x368390u;
label_368390:
    // 0x368390: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x368390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368394:
    // 0x368394: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x368394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368398:
    // 0x368398: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x368398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36839c:
    // 0x36839c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36839cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3683a0:
    // 0x3683a0: 0x3e00008  jr          $ra
label_3683a4:
    if (ctx->pc == 0x3683A4u) {
        ctx->pc = 0x3683A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683A0u;
        // 0x3683a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3683A8u;
        goto label_fallthrough_0x3683a0;
    }
    ctx->pc = 0x3683A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3683A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683A0u;
        // 0x3683a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3683A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3683a0:
    ctx->pc = 0x3683A8u;
}
