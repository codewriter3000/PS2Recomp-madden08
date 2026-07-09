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

// Function: FUN_003972d8
// Address: 0x3972d8 - 0x3973d4
void FUN_003972d8_0x3972d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003972d8_0x3972d8");
#endif

    switch (ctx->pc) {
        case 0x3972d8u: goto label_3972d8;
        case 0x3972dcu: goto label_3972dc;
        case 0x3972e0u: goto label_3972e0;
        case 0x3972e4u: goto label_3972e4;
        case 0x3972e8u: goto label_3972e8;
        case 0x3972ecu: goto label_3972ec;
        case 0x3972f0u: goto label_3972f0;
        case 0x3972f4u: goto label_3972f4;
        case 0x3972f8u: goto label_3972f8;
        case 0x3972fcu: goto label_3972fc;
        case 0x397300u: goto label_397300;
        case 0x397304u: goto label_397304;
        case 0x397308u: goto label_397308;
        case 0x39730cu: goto label_39730c;
        case 0x397310u: goto label_397310;
        case 0x397314u: goto label_397314;
        case 0x397318u: goto label_397318;
        case 0x39731cu: goto label_39731c;
        case 0x397320u: goto label_397320;
        case 0x397324u: goto label_397324;
        case 0x397328u: goto label_397328;
        case 0x39732cu: goto label_39732c;
        case 0x397330u: goto label_397330;
        case 0x397334u: goto label_397334;
        case 0x397338u: goto label_397338;
        case 0x39733cu: goto label_39733c;
        case 0x397340u: goto label_397340;
        case 0x397344u: goto label_397344;
        case 0x397348u: goto label_397348;
        case 0x39734cu: goto label_39734c;
        case 0x397350u: goto label_397350;
        case 0x397354u: goto label_397354;
        case 0x397358u: goto label_397358;
        case 0x39735cu: goto label_39735c;
        case 0x397360u: goto label_397360;
        case 0x397364u: goto label_397364;
        case 0x397368u: goto label_397368;
        case 0x39736cu: goto label_39736c;
        case 0x397370u: goto label_397370;
        case 0x397374u: goto label_397374;
        case 0x397378u: goto label_397378;
        case 0x39737cu: goto label_39737c;
        case 0x397380u: goto label_397380;
        case 0x397384u: goto label_397384;
        case 0x397388u: goto label_397388;
        case 0x39738cu: goto label_39738c;
        case 0x397390u: goto label_397390;
        case 0x397394u: goto label_397394;
        case 0x397398u: goto label_397398;
        case 0x39739cu: goto label_39739c;
        case 0x3973a0u: goto label_3973a0;
        case 0x3973a4u: goto label_3973a4;
        case 0x3973a8u: goto label_3973a8;
        case 0x3973acu: goto label_3973ac;
        case 0x3973b0u: goto label_3973b0;
        case 0x3973b4u: goto label_3973b4;
        case 0x3973b8u: goto label_3973b8;
        case 0x3973bcu: goto label_3973bc;
        case 0x3973c0u: goto label_3973c0;
        case 0x3973c4u: goto label_3973c4;
        case 0x3973c8u: goto label_3973c8;
        case 0x3973ccu: goto label_3973cc;
        case 0x3973d0u: goto label_3973d0;
        default: break;
    }

    ctx->pc = 0x3972d8u;

label_3972d8:
    // 0x3972d8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3972d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3972dc:
    // 0x3972dc: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3972dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_3972e0:
    // 0x3972e0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3972e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_3972e4:
    // 0x3972e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3972e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3972e8:
    // 0x3972e8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3972e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_3972ec:
    // 0x3972ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3972ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3972f0:
    // 0x3972f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3972f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3972f4:
    // 0x3972f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3972f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3972f8:
    // 0x3972f8: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x3972f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_3972fc:
    // 0x3972fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3972fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_397300:
    // 0x397300: 0xc1eb53a  jal         func_7AD4E8
label_397304:
    if (ctx->pc == 0x397304u) {
        ctx->pc = 0x397304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397300u;
        // 0x397304: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397308u;
        goto label_397308;
    }
    ctx->pc = 0x397300u;
    SET_GPR_U32(ctx, 31, 0x397308u);
    ctx->pc = 0x397304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397300u;
    // 0x397304: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x397300u, 0x397308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397308u;
label_397308:
    // 0x397308: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x397308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_39730c:
    // 0x39730c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x39730cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_397310:
    // 0x397310: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x397310u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_397314:
    // 0x397314: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x397314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_397318:
    // 0x397318: 0x40f809  jalr        $v0
label_39731c:
    if (ctx->pc == 0x39731Cu) {
        ctx->pc = 0x39731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397318u;
        // 0x39731c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397320u;
        goto label_397320;
    }
    ctx->pc = 0x397318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x397320u);
        ctx->pc = 0x39731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397318u;
        // 0x39731c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397318u, 0x397320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397320u;
label_397320:
    // 0x397320: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x397320u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_397324:
    // 0x397324: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x397324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_397328:
    // 0x397328: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x397328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39732c:
    // 0x39732c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x39732cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_397330:
    // 0x397330: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x397330u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_397334:
    // 0x397334: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x397334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_397338:
    // 0x397338: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x397338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_39733c:
    // 0x39733c: 0x60f809  jalr        $v1
label_397340:
    if (ctx->pc == 0x397340u) {
        ctx->pc = 0x397340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39733Cu;
        // 0x397340: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397344u;
        goto label_397344;
    }
    ctx->pc = 0x39733Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x397344u);
        ctx->pc = 0x397340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39733Cu;
        // 0x397340: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39733Cu, 0x397344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397344u;
label_397344:
    // 0x397344: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x397344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_397348:
    // 0x397348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x397348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39734c:
    // 0x39734c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x39734cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_397350:
    // 0x397350: 0xc1eb53a  jal         func_7AD4E8
label_397354:
    if (ctx->pc == 0x397354u) {
        ctx->pc = 0x397354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397350u;
        // 0x397354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397358u;
        goto label_397358;
    }
    ctx->pc = 0x397350u;
    SET_GPR_U32(ctx, 31, 0x397358u);
    ctx->pc = 0x397354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397350u;
    // 0x397354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x397350u, 0x397358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397358u;
label_397358:
    // 0x397358: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x397358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_39735c:
    // 0x39735c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x39735cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_397360:
    // 0x397360: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x397360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_397364:
    // 0x397364: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x397364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_397368:
    // 0x397368: 0x40f809  jalr        $v0
label_39736c:
    if (ctx->pc == 0x39736Cu) {
        ctx->pc = 0x39736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397368u;
        // 0x39736c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397370u;
        goto label_397370;
    }
    ctx->pc = 0x397368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x397370u);
        ctx->pc = 0x39736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397368u;
        // 0x39736c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397368u, 0x397370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397370u;
label_397370:
    // 0x397370: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x397370u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_397374:
    // 0x397374: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x397374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_397378:
    // 0x397378: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x397378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39737c:
    // 0x39737c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x39737cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_397380:
    // 0x397380: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x397380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_397384:
    // 0x397384: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x397384u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_397388:
    // 0x397388: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x397388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_39738c:
    // 0x39738c: 0x60f809  jalr        $v1
label_397390:
    if (ctx->pc == 0x397390u) {
        ctx->pc = 0x397390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39738Cu;
        // 0x397390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397394u;
        goto label_397394;
    }
    ctx->pc = 0x39738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x397394u);
        ctx->pc = 0x397390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39738Cu;
        // 0x397390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39738Cu, 0x397394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397394u;
label_397394:
    // 0x397394: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x397394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_397398:
    // 0x397398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x397398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39739c:
    // 0x39739c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_3973a0:
    if (ctx->pc == 0x3973A0u) {
        ctx->pc = 0x3973A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39739Cu;
        // 0x3973a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3973A4u;
        goto label_3973a4;
    }
    ctx->pc = 0x39739Cu;
    {
        const bool branch_taken_0x39739c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3973A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39739Cu;
        // 0x3973a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39739c) {
            ctx->pc = 0x3973ACu;
            goto label_3973ac;
        }
    }
    ctx->pc = 0x3973A4u;
label_3973a4:
    // 0x3973a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3973a8:
    if (ctx->pc == 0x3973A8u) {
        ctx->pc = 0x3973A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973A4u;
        // 0x3973a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3973ACu;
        goto label_3973ac;
    }
    ctx->pc = 0x3973A4u;
    {
        const bool branch_taken_0x3973a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3973A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973A4u;
        // 0x3973a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3973a4) {
            ctx->pc = 0x3973B4u;
            goto label_3973b4;
        }
    }
    ctx->pc = 0x3973ACu;
label_3973ac:
    // 0x3973ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3973acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3973b0:
    // 0x3973b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3973b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3973b4:
    // 0x3973b4: 0xc1eba04  jal         func_7AE810
label_3973b8:
    if (ctx->pc == 0x3973B8u) {
        ctx->pc = 0x3973BCu;
        goto label_3973bc;
    }
    ctx->pc = 0x3973B4u;
    SET_GPR_U32(ctx, 31, 0x3973BCu);
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x3973B4u, 0x3973BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3973BCu;
label_3973bc:
    // 0x3973bc: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3973bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3973c0:
    // 0x3973c0: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3973c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3973c4:
    // 0x3973c4: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3973c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3973c8:
    // 0x3973c8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x3973c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_3973cc:
    // 0x3973cc: 0x3e00008  jr          $ra
label_3973d0:
    if (ctx->pc == 0x3973D0u) {
        ctx->pc = 0x3973D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973CCu;
        // 0x3973d0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3973D4u;
        goto label_fallthrough_0x3973cc;
    }
    ctx->pc = 0x3973CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3973D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973CCu;
        // 0x3973d0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3973CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3973cc:
    ctx->pc = 0x3973D4u;
}
