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

// Function: sub_0036D1A8
// Address: 0x36d1a8 - 0x36d398
void sub_0036D1A8_0x36d1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036D1A8_0x36d1a8");
#endif

    switch (ctx->pc) {
        case 0x36d1a8u: goto label_36d1a8;
        case 0x36d1acu: goto label_36d1ac;
        case 0x36d1b0u: goto label_36d1b0;
        case 0x36d1b4u: goto label_36d1b4;
        case 0x36d1b8u: goto label_36d1b8;
        case 0x36d1bcu: goto label_36d1bc;
        case 0x36d1c0u: goto label_36d1c0;
        case 0x36d1c4u: goto label_36d1c4;
        case 0x36d1c8u: goto label_36d1c8;
        case 0x36d1ccu: goto label_36d1cc;
        case 0x36d1d0u: goto label_36d1d0;
        case 0x36d1d4u: goto label_36d1d4;
        case 0x36d1d8u: goto label_36d1d8;
        case 0x36d1dcu: goto label_36d1dc;
        case 0x36d1e0u: goto label_36d1e0;
        case 0x36d1e4u: goto label_36d1e4;
        case 0x36d1e8u: goto label_36d1e8;
        case 0x36d1ecu: goto label_36d1ec;
        case 0x36d1f0u: goto label_36d1f0;
        case 0x36d1f4u: goto label_36d1f4;
        case 0x36d1f8u: goto label_36d1f8;
        case 0x36d1fcu: goto label_36d1fc;
        case 0x36d200u: goto label_36d200;
        case 0x36d204u: goto label_36d204;
        case 0x36d208u: goto label_36d208;
        case 0x36d20cu: goto label_36d20c;
        case 0x36d210u: goto label_36d210;
        case 0x36d214u: goto label_36d214;
        case 0x36d218u: goto label_36d218;
        case 0x36d21cu: goto label_36d21c;
        case 0x36d220u: goto label_36d220;
        case 0x36d224u: goto label_36d224;
        case 0x36d228u: goto label_36d228;
        case 0x36d22cu: goto label_36d22c;
        case 0x36d230u: goto label_36d230;
        case 0x36d234u: goto label_36d234;
        case 0x36d238u: goto label_36d238;
        case 0x36d23cu: goto label_36d23c;
        case 0x36d240u: goto label_36d240;
        case 0x36d244u: goto label_36d244;
        case 0x36d248u: goto label_36d248;
        case 0x36d24cu: goto label_36d24c;
        case 0x36d250u: goto label_36d250;
        case 0x36d254u: goto label_36d254;
        case 0x36d258u: goto label_36d258;
        case 0x36d25cu: goto label_36d25c;
        case 0x36d260u: goto label_36d260;
        case 0x36d264u: goto label_36d264;
        case 0x36d268u: goto label_36d268;
        case 0x36d26cu: goto label_36d26c;
        case 0x36d270u: goto label_36d270;
        case 0x36d274u: goto label_36d274;
        case 0x36d278u: goto label_36d278;
        case 0x36d27cu: goto label_36d27c;
        case 0x36d280u: goto label_36d280;
        case 0x36d284u: goto label_36d284;
        case 0x36d288u: goto label_36d288;
        case 0x36d28cu: goto label_36d28c;
        case 0x36d290u: goto label_36d290;
        case 0x36d294u: goto label_36d294;
        case 0x36d298u: goto label_36d298;
        case 0x36d29cu: goto label_36d29c;
        case 0x36d2a0u: goto label_36d2a0;
        case 0x36d2a4u: goto label_36d2a4;
        case 0x36d2a8u: goto label_36d2a8;
        case 0x36d2acu: goto label_36d2ac;
        case 0x36d2b0u: goto label_36d2b0;
        case 0x36d2b4u: goto label_36d2b4;
        case 0x36d2b8u: goto label_36d2b8;
        case 0x36d2bcu: goto label_36d2bc;
        case 0x36d2c0u: goto label_36d2c0;
        case 0x36d2c4u: goto label_36d2c4;
        case 0x36d2c8u: goto label_36d2c8;
        case 0x36d2ccu: goto label_36d2cc;
        case 0x36d2d0u: goto label_36d2d0;
        case 0x36d2d4u: goto label_36d2d4;
        case 0x36d2d8u: goto label_36d2d8;
        case 0x36d2dcu: goto label_36d2dc;
        case 0x36d2e0u: goto label_36d2e0;
        case 0x36d2e4u: goto label_36d2e4;
        case 0x36d2e8u: goto label_36d2e8;
        case 0x36d2ecu: goto label_36d2ec;
        case 0x36d2f0u: goto label_36d2f0;
        case 0x36d2f4u: goto label_36d2f4;
        case 0x36d2f8u: goto label_36d2f8;
        case 0x36d2fcu: goto label_36d2fc;
        case 0x36d300u: goto label_36d300;
        case 0x36d304u: goto label_36d304;
        case 0x36d308u: goto label_36d308;
        case 0x36d30cu: goto label_36d30c;
        case 0x36d310u: goto label_36d310;
        case 0x36d314u: goto label_36d314;
        case 0x36d318u: goto label_36d318;
        case 0x36d31cu: goto label_36d31c;
        case 0x36d320u: goto label_36d320;
        case 0x36d324u: goto label_36d324;
        case 0x36d328u: goto label_36d328;
        case 0x36d32cu: goto label_36d32c;
        case 0x36d330u: goto label_36d330;
        case 0x36d334u: goto label_36d334;
        case 0x36d338u: goto label_36d338;
        case 0x36d33cu: goto label_36d33c;
        case 0x36d340u: goto label_36d340;
        case 0x36d344u: goto label_36d344;
        case 0x36d348u: goto label_36d348;
        case 0x36d34cu: goto label_36d34c;
        case 0x36d350u: goto label_36d350;
        case 0x36d354u: goto label_36d354;
        case 0x36d358u: goto label_36d358;
        case 0x36d35cu: goto label_36d35c;
        case 0x36d360u: goto label_36d360;
        case 0x36d364u: goto label_36d364;
        case 0x36d368u: goto label_36d368;
        case 0x36d36cu: goto label_36d36c;
        case 0x36d370u: goto label_36d370;
        case 0x36d374u: goto label_36d374;
        case 0x36d378u: goto label_36d378;
        case 0x36d37cu: goto label_36d37c;
        case 0x36d380u: goto label_36d380;
        case 0x36d384u: goto label_36d384;
        case 0x36d388u: goto label_36d388;
        case 0x36d38cu: goto label_36d38c;
        case 0x36d390u: goto label_36d390;
        case 0x36d394u: goto label_36d394;
        default: break;
    }

    ctx->pc = 0x36d1a8u;

label_36d1a8:
    // 0x36d1a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x36d1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_36d1ac:
    // 0x36d1ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36d1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_36d1b0:
    // 0x36d1b0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36d1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_36d1b4:
    // 0x36d1b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36d1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d1b8:
    // 0x36d1b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x36d1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_36d1bc:
    // 0x36d1bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x36d1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36d1c0:
    // 0x36d1c0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x36d1c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36d1c4:
    // 0x36d1c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36d1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36d1c8:
    // 0x36d1c8: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x36d1c8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
label_36d1cc:
    // 0x36d1cc: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x36d1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_36d1d0:
    // 0x36d1d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x36d1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_36d1d4:
    // 0x36d1d4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x36d1d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_36d1d8:
    // 0x36d1d8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x36d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_36d1dc:
    // 0x36d1dc: 0x40f809  jalr        $v0
label_36d1e0:
    if (ctx->pc == 0x36D1E0u) {
        ctx->pc = 0x36D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D1DCu;
        // 0x36d1e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D1E4u;
        goto label_36d1e4;
    }
    ctx->pc = 0x36D1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D1E4u);
        ctx->pc = 0x36D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D1DCu;
        // 0x36d1e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D1DCu, 0x36D1E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D1E4u;
label_36d1e4:
    // 0x36d1e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36d1e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d1e8:
    // 0x36d1e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36d1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d1ec:
    // 0x36d1ec: 0xc0f7284  jal         func_3DCA10
label_36d1f0:
    if (ctx->pc == 0x36D1F0u) {
        ctx->pc = 0x36D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D1ECu;
        // 0x36d1f0: 0x266505f8  addiu       $a1, $s3, 0x5F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D1F4u;
        goto label_36d1f4;
    }
    ctx->pc = 0x36D1ECu;
    SET_GPR_U32(ctx, 31, 0x36D1F4u);
    ctx->pc = 0x36D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D1ECu;
    // 0x36d1f0: 0x266505f8  addiu       $a1, $s3, 0x5F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x36D1ECu, 0x36D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D1F4u;
label_36d1f4:
    // 0x36d1f4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x36d1f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d1f8:
    // 0x36d1f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36d1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d1fc:
    // 0x36d1fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36d1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36d200:
    // 0x36d200: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x36d200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_36d204:
    // 0x36d204: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36d204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d208:
    // 0x36d208: 0xc0f7b0c  jal         func_3DEC30
label_36d20c:
    if (ctx->pc == 0x36D20Cu) {
        ctx->pc = 0x36D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D208u;
        // 0x36d20c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D210u;
        goto label_36d210;
    }
    ctx->pc = 0x36D208u;
    SET_GPR_U32(ctx, 31, 0x36D210u);
    ctx->pc = 0x36D20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D208u;
    // 0x36d20c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D208u, 0x36D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D210u;
label_36d210:
    // 0x36d210: 0x1452fff5  bne         $v0, $s2, . + 4 + (-0xB << 2)
label_36d214:
    if (ctx->pc == 0x36D214u) {
        ctx->pc = 0x36D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D210u;
        // 0x36d214: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D218u;
        goto label_36d218;
    }
    ctx->pc = 0x36D210u;
    {
        const bool branch_taken_0x36d210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x36D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D210u;
        // 0x36d214: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d210) {
            ctx->pc = 0x36D1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d1e8;
        }
    }
    ctx->pc = 0x36D218u;
label_36d218:
    // 0x36d218: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x36d218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_36d21c:
    // 0x36d21c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36d21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36d220:
    // 0x36d220: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36d220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36d224:
    // 0x36d224: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36d224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36d228:
    // 0x36d228: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36d228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36d22c:
    // 0x36d22c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36d22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36d230:
    // 0x36d230: 0x3e00008  jr          $ra
label_36d234:
    if (ctx->pc == 0x36D234u) {
        ctx->pc = 0x36D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D230u;
        // 0x36d234: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D238u;
        goto label_36d238;
    }
    ctx->pc = 0x36D230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D230u;
        // 0x36d234: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D238u;
label_36d238:
    // 0x36d238: 0x3e00008  jr          $ra
label_36d23c:
    if (ctx->pc == 0x36D23Cu) {
        ctx->pc = 0x36D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D238u;
        // 0x36d23c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D240u;
        goto label_36d240;
    }
    ctx->pc = 0x36D238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D238u;
        // 0x36d23c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D240u;
label_36d240:
    // 0x36d240: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x36d240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_36d244:
    // 0x36d244: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36d244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_36d248:
    // 0x36d248: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36d248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_36d24c:
    // 0x36d24c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x36d24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36d250:
    // 0x36d250: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x36d250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_36d254:
    // 0x36d254: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x36d254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36d258:
    // 0x36d258: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x36d258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_36d25c:
    // 0x36d25c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36d25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_36d260:
    // 0x36d260: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x36d260u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_36d264:
    // 0x36d264: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36d264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_36d268:
    // 0x36d268: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x36d268u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36d26c:
    // 0x36d26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d270:
    // 0x36d270: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x36d270u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_36d274:
    // 0x36d274: 0x8c8a0010  lw          $t2, 0x10($a0)
    ctx->pc = 0x36d274u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_36d278:
    // 0x36d278: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x36d278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_36d27c:
    // 0x36d27c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x36d27cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_36d280:
    // 0x36d280: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x36d280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_36d284:
    // 0x36d284: 0x40f809  jalr        $v0
label_36d288:
    if (ctx->pc == 0x36D288u) {
        ctx->pc = 0x36D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D284u;
        // 0x36d288: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D28Cu;
        goto label_36d28c;
    }
    ctx->pc = 0x36D284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D28Cu);
        ctx->pc = 0x36D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D284u;
        // 0x36d288: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D284u, 0x36D28Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D28Cu;
label_36d28c:
    // 0x36d28c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_36d290:
    if (ctx->pc == 0x36D290u) {
        ctx->pc = 0x36D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D28Cu;
        // 0x36d290: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D294u;
        goto label_36d294;
    }
    ctx->pc = 0x36D28Cu;
    {
        const bool branch_taken_0x36d28c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D28Cu;
        // 0x36d290: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d28c) {
            ctx->pc = 0x36D2C4u;
            goto label_36d2c4;
        }
    }
    ctx->pc = 0x36D294u;
label_36d294:
    // 0x36d294: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36d294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36d298:
    // 0x36d298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36d298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d29c:
    // 0x36d29c: 0xc0f7284  jal         func_3DCA10
label_36d2a0:
    if (ctx->pc == 0x36D2A0u) {
        ctx->pc = 0x36D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D29Cu;
        // 0x36d2a0: 0x24a505f8  addiu       $a1, $a1, 0x5F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D2A4u;
        goto label_36d2a4;
    }
    ctx->pc = 0x36D29Cu;
    SET_GPR_U32(ctx, 31, 0x36D2A4u);
    ctx->pc = 0x36D2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D29Cu;
    // 0x36d2a0: 0x24a505f8  addiu       $a1, $a1, 0x5F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x36D29Cu, 0x36D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D2A4u;
label_36d2a4:
    // 0x36d2a4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36d2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36d2a8:
    // 0x36d2a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36d2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d2ac:
    // 0x36d2ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36d2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d2b0:
    // 0x36d2b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36d2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36d2b4:
    // 0x36d2b4: 0x24e705e8  addiu       $a3, $a3, 0x5E8
    ctx->pc = 0x36d2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1512));
label_36d2b8:
    // 0x36d2b8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x36d2b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36d2bc:
    // 0x36d2bc: 0xc0f7b0c  jal         func_3DEC30
label_36d2c0:
    if (ctx->pc == 0x36D2C0u) {
        ctx->pc = 0x36D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D2BCu;
        // 0x36d2c0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D2C4u;
        goto label_36d2c4;
    }
    ctx->pc = 0x36D2BCu;
    SET_GPR_U32(ctx, 31, 0x36D2C4u);
    ctx->pc = 0x36D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D2BCu;
    // 0x36d2c0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D2BCu, 0x36D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D2C4u;
label_36d2c4:
    // 0x36d2c4: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
label_36d2c8:
    if (ctx->pc == 0x36D2C8u) {
        ctx->pc = 0x36D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D2C4u;
        // 0x36d2c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D2CCu;
        goto label_36d2cc;
    }
    ctx->pc = 0x36D2C4u;
    {
        const bool branch_taken_0x36d2c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D2C4u;
        // 0x36d2c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d2c4) {
            ctx->pc = 0x36D2F8u;
            goto label_36d2f8;
        }
    }
    ctx->pc = 0x36D2CCu;
label_36d2cc:
    // 0x36d2cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36d2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36d2d0:
    // 0x36d2d0: 0xc0f7284  jal         func_3DCA10
label_36d2d4:
    if (ctx->pc == 0x36D2D4u) {
        ctx->pc = 0x36D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D2D0u;
        // 0x36d2d4: 0x24a50600  addiu       $a1, $a1, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D2D8u;
        goto label_36d2d8;
    }
    ctx->pc = 0x36D2D0u;
    SET_GPR_U32(ctx, 31, 0x36D2D8u);
    ctx->pc = 0x36D2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D2D0u;
    // 0x36d2d4: 0x24a50600  addiu       $a1, $a1, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x36D2D0u, 0x36D2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D2D8u;
label_36d2d8:
    // 0x36d2d8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36d2d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36d2dc:
    // 0x36d2dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36d2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d2e0:
    // 0x36d2e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36d2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36d2e4:
    // 0x36d2e4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x36d2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36d2e8:
    // 0x36d2e8: 0x24e705e8  addiu       $a3, $a3, 0x5E8
    ctx->pc = 0x36d2e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1512));
label_36d2ec:
    // 0x36d2ec: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x36d2ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36d2f0:
    // 0x36d2f0: 0xc0f7b0c  jal         func_3DEC30
label_36d2f4:
    if (ctx->pc == 0x36D2F4u) {
        ctx->pc = 0x36D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D2F0u;
        // 0x36d2f4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D2F8u;
        goto label_36d2f8;
    }
    ctx->pc = 0x36D2F0u;
    SET_GPR_U32(ctx, 31, 0x36D2F8u);
    ctx->pc = 0x36D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D2F0u;
    // 0x36d2f4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36D2F0u, 0x36D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D2F8u;
label_36d2f8:
    // 0x36d2f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36d2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36d2fc:
    // 0x36d2fc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36d2fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36d300:
    // 0x36d300: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36d300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36d304:
    // 0x36d304: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36d304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36d308:
    // 0x36d308: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36d308u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36d30c:
    // 0x36d30c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36d30cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36d310:
    // 0x36d310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d314:
    // 0x36d314: 0x3e00008  jr          $ra
label_36d318:
    if (ctx->pc == 0x36D318u) {
        ctx->pc = 0x36D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D314u;
        // 0x36d318: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D31Cu;
        goto label_36d31c;
    }
    ctx->pc = 0x36D314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D314u;
        // 0x36d318: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D31Cu;
label_36d31c:
    // 0x36d31c: 0x0  nop
    ctx->pc = 0x36d31cu;
    // NOP
label_36d320:
    // 0x36d320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36d320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36d324:
    // 0x36d324: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x36d324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36d328:
    // 0x36d328: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36d32c:
    // 0x36d32c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d330:
    // 0x36d330: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
label_36d334:
    if (ctx->pc == 0x36D334u) {
        ctx->pc = 0x36D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D330u;
        // 0x36d334: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D338u;
        goto label_36d338;
    }
    ctx->pc = 0x36D330u;
    {
        const bool branch_taken_0x36d330 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x36D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D330u;
        // 0x36d334: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d330) {
            ctx->pc = 0x36D360u;
            goto label_36d360;
        }
    }
    ctx->pc = 0x36D338u;
label_36d338:
    // 0x36d338: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x36d338u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36d33c:
    // 0x36d33c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36d33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36d340:
    // 0x36d340: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x36d340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36d344:
    // 0x36d344: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d348:
    // 0x36d348: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d34c:
    // 0x36d34c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d350:
    // 0x36d350: 0x60f809  jalr        $v1
label_36d354:
    if (ctx->pc == 0x36D354u) {
        ctx->pc = 0x36D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D350u;
        // 0x36d354: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D358u;
        goto label_36d358;
    }
    ctx->pc = 0x36D350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D358u);
        ctx->pc = 0x36D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D350u;
        // 0x36d354: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D350u, 0x36D358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D358u;
label_36d358:
    // 0x36d358: 0x10000009  b           . + 4 + (0x9 << 2)
label_36d35c:
    if (ctx->pc == 0x36D35Cu) {
        ctx->pc = 0x36D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D358u;
        // 0x36d35c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D360u;
        goto label_36d360;
    }
    ctx->pc = 0x36D358u;
    {
        const bool branch_taken_0x36d358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D358u;
        // 0x36d35c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d358) {
            ctx->pc = 0x36D380u;
            goto label_36d380;
        }
    }
    ctx->pc = 0x36D360u;
label_36d360:
    // 0x36d360: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x36d360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36d364:
    // 0x36d364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d368:
    // 0x36d368: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d36c:
    // 0x36d36c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d36cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d370:
    // 0x36d370: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d374:
    // 0x36d374: 0x60f809  jalr        $v1
label_36d378:
    if (ctx->pc == 0x36D378u) {
        ctx->pc = 0x36D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D374u;
        // 0x36d378: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D37Cu;
        goto label_36d37c;
    }
    ctx->pc = 0x36D374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D37Cu);
        ctx->pc = 0x36D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D374u;
        // 0x36d378: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D374u, 0x36D37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D37Cu;
label_36d37c:
    // 0x36d37c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36d37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36d380:
    // 0x36d380: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36d380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36d384:
    // 0x36d384: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36d384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36d388:
    // 0x36d388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d38c:
    // 0x36d38c: 0x3e00008  jr          $ra
label_36d390:
    if (ctx->pc == 0x36D390u) {
        ctx->pc = 0x36D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D38Cu;
        // 0x36d390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D394u;
        goto label_36d394;
    }
    ctx->pc = 0x36D38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D38Cu;
        // 0x36d390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D394u;
label_36d394:
    // 0x36d394: 0x0  nop
    ctx->pc = 0x36d394u;
    // NOP
}
