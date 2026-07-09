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

// Function: sub_003CE188
// Address: 0x3ce188 - 0x3ce400
void sub_003CE188_0x3ce188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CE188_0x3ce188");
#endif

    switch (ctx->pc) {
        case 0x3ce188u: goto label_3ce188;
        case 0x3ce18cu: goto label_3ce18c;
        case 0x3ce190u: goto label_3ce190;
        case 0x3ce194u: goto label_3ce194;
        case 0x3ce198u: goto label_3ce198;
        case 0x3ce19cu: goto label_3ce19c;
        case 0x3ce1a0u: goto label_3ce1a0;
        case 0x3ce1a4u: goto label_3ce1a4;
        case 0x3ce1a8u: goto label_3ce1a8;
        case 0x3ce1acu: goto label_3ce1ac;
        case 0x3ce1b0u: goto label_3ce1b0;
        case 0x3ce1b4u: goto label_3ce1b4;
        case 0x3ce1b8u: goto label_3ce1b8;
        case 0x3ce1bcu: goto label_3ce1bc;
        case 0x3ce1c0u: goto label_3ce1c0;
        case 0x3ce1c4u: goto label_3ce1c4;
        case 0x3ce1c8u: goto label_3ce1c8;
        case 0x3ce1ccu: goto label_3ce1cc;
        case 0x3ce1d0u: goto label_3ce1d0;
        case 0x3ce1d4u: goto label_3ce1d4;
        case 0x3ce1d8u: goto label_3ce1d8;
        case 0x3ce1dcu: goto label_3ce1dc;
        case 0x3ce1e0u: goto label_3ce1e0;
        case 0x3ce1e4u: goto label_3ce1e4;
        case 0x3ce1e8u: goto label_3ce1e8;
        case 0x3ce1ecu: goto label_3ce1ec;
        case 0x3ce1f0u: goto label_3ce1f0;
        case 0x3ce1f4u: goto label_3ce1f4;
        case 0x3ce1f8u: goto label_3ce1f8;
        case 0x3ce1fcu: goto label_3ce1fc;
        case 0x3ce200u: goto label_3ce200;
        case 0x3ce204u: goto label_3ce204;
        case 0x3ce208u: goto label_3ce208;
        case 0x3ce20cu: goto label_3ce20c;
        case 0x3ce210u: goto label_3ce210;
        case 0x3ce214u: goto label_3ce214;
        case 0x3ce218u: goto label_3ce218;
        case 0x3ce21cu: goto label_3ce21c;
        case 0x3ce220u: goto label_3ce220;
        case 0x3ce224u: goto label_3ce224;
        case 0x3ce228u: goto label_3ce228;
        case 0x3ce22cu: goto label_3ce22c;
        case 0x3ce230u: goto label_3ce230;
        case 0x3ce234u: goto label_3ce234;
        case 0x3ce238u: goto label_3ce238;
        case 0x3ce23cu: goto label_3ce23c;
        case 0x3ce240u: goto label_3ce240;
        case 0x3ce244u: goto label_3ce244;
        case 0x3ce248u: goto label_3ce248;
        case 0x3ce24cu: goto label_3ce24c;
        case 0x3ce250u: goto label_3ce250;
        case 0x3ce254u: goto label_3ce254;
        case 0x3ce258u: goto label_3ce258;
        case 0x3ce25cu: goto label_3ce25c;
        case 0x3ce260u: goto label_3ce260;
        case 0x3ce264u: goto label_3ce264;
        case 0x3ce268u: goto label_3ce268;
        case 0x3ce26cu: goto label_3ce26c;
        case 0x3ce270u: goto label_3ce270;
        case 0x3ce274u: goto label_3ce274;
        case 0x3ce278u: goto label_3ce278;
        case 0x3ce27cu: goto label_3ce27c;
        case 0x3ce280u: goto label_3ce280;
        case 0x3ce284u: goto label_3ce284;
        case 0x3ce288u: goto label_3ce288;
        case 0x3ce28cu: goto label_3ce28c;
        case 0x3ce290u: goto label_3ce290;
        case 0x3ce294u: goto label_3ce294;
        case 0x3ce298u: goto label_3ce298;
        case 0x3ce29cu: goto label_3ce29c;
        case 0x3ce2a0u: goto label_3ce2a0;
        case 0x3ce2a4u: goto label_3ce2a4;
        case 0x3ce2a8u: goto label_3ce2a8;
        case 0x3ce2acu: goto label_3ce2ac;
        case 0x3ce2b0u: goto label_3ce2b0;
        case 0x3ce2b4u: goto label_3ce2b4;
        case 0x3ce2b8u: goto label_3ce2b8;
        case 0x3ce2bcu: goto label_3ce2bc;
        case 0x3ce2c0u: goto label_3ce2c0;
        case 0x3ce2c4u: goto label_3ce2c4;
        case 0x3ce2c8u: goto label_3ce2c8;
        case 0x3ce2ccu: goto label_3ce2cc;
        case 0x3ce2d0u: goto label_3ce2d0;
        case 0x3ce2d4u: goto label_3ce2d4;
        case 0x3ce2d8u: goto label_3ce2d8;
        case 0x3ce2dcu: goto label_3ce2dc;
        case 0x3ce2e0u: goto label_3ce2e0;
        case 0x3ce2e4u: goto label_3ce2e4;
        case 0x3ce2e8u: goto label_3ce2e8;
        case 0x3ce2ecu: goto label_3ce2ec;
        case 0x3ce2f0u: goto label_3ce2f0;
        case 0x3ce2f4u: goto label_3ce2f4;
        case 0x3ce2f8u: goto label_3ce2f8;
        case 0x3ce2fcu: goto label_3ce2fc;
        case 0x3ce300u: goto label_3ce300;
        case 0x3ce304u: goto label_3ce304;
        case 0x3ce308u: goto label_3ce308;
        case 0x3ce30cu: goto label_3ce30c;
        case 0x3ce310u: goto label_3ce310;
        case 0x3ce314u: goto label_3ce314;
        case 0x3ce318u: goto label_3ce318;
        case 0x3ce31cu: goto label_3ce31c;
        case 0x3ce320u: goto label_3ce320;
        case 0x3ce324u: goto label_3ce324;
        case 0x3ce328u: goto label_3ce328;
        case 0x3ce32cu: goto label_3ce32c;
        case 0x3ce330u: goto label_3ce330;
        case 0x3ce334u: goto label_3ce334;
        case 0x3ce338u: goto label_3ce338;
        case 0x3ce33cu: goto label_3ce33c;
        case 0x3ce340u: goto label_3ce340;
        case 0x3ce344u: goto label_3ce344;
        case 0x3ce348u: goto label_3ce348;
        case 0x3ce34cu: goto label_3ce34c;
        case 0x3ce350u: goto label_3ce350;
        case 0x3ce354u: goto label_3ce354;
        case 0x3ce358u: goto label_3ce358;
        case 0x3ce35cu: goto label_3ce35c;
        case 0x3ce360u: goto label_3ce360;
        case 0x3ce364u: goto label_3ce364;
        case 0x3ce368u: goto label_3ce368;
        case 0x3ce36cu: goto label_3ce36c;
        case 0x3ce370u: goto label_3ce370;
        case 0x3ce374u: goto label_3ce374;
        case 0x3ce378u: goto label_3ce378;
        case 0x3ce37cu: goto label_3ce37c;
        case 0x3ce380u: goto label_3ce380;
        case 0x3ce384u: goto label_3ce384;
        case 0x3ce388u: goto label_3ce388;
        case 0x3ce38cu: goto label_3ce38c;
        case 0x3ce390u: goto label_3ce390;
        case 0x3ce394u: goto label_3ce394;
        case 0x3ce398u: goto label_3ce398;
        case 0x3ce39cu: goto label_3ce39c;
        case 0x3ce3a0u: goto label_3ce3a0;
        case 0x3ce3a4u: goto label_3ce3a4;
        case 0x3ce3a8u: goto label_3ce3a8;
        case 0x3ce3acu: goto label_3ce3ac;
        case 0x3ce3b0u: goto label_3ce3b0;
        case 0x3ce3b4u: goto label_3ce3b4;
        case 0x3ce3b8u: goto label_3ce3b8;
        case 0x3ce3bcu: goto label_3ce3bc;
        case 0x3ce3c0u: goto label_3ce3c0;
        case 0x3ce3c4u: goto label_3ce3c4;
        case 0x3ce3c8u: goto label_3ce3c8;
        case 0x3ce3ccu: goto label_3ce3cc;
        case 0x3ce3d0u: goto label_3ce3d0;
        case 0x3ce3d4u: goto label_3ce3d4;
        case 0x3ce3d8u: goto label_3ce3d8;
        case 0x3ce3dcu: goto label_3ce3dc;
        case 0x3ce3e0u: goto label_3ce3e0;
        case 0x3ce3e4u: goto label_3ce3e4;
        case 0x3ce3e8u: goto label_3ce3e8;
        case 0x3ce3ecu: goto label_3ce3ec;
        case 0x3ce3f0u: goto label_3ce3f0;
        case 0x3ce3f4u: goto label_3ce3f4;
        case 0x3ce3f8u: goto label_3ce3f8;
        case 0x3ce3fcu: goto label_3ce3fc;
        default: break;
    }

    ctx->pc = 0x3ce188u;

label_3ce188:
    // 0x3ce188: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ce188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3ce18c:
    // 0x3ce18c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ce18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3ce190:
    // 0x3ce190: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3ce190u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce194:
    // 0x3ce194: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ce194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3ce198:
    // 0x3ce198: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ce198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3ce19c:
    // 0x3ce19c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3ce19cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3ce1a0:
    // 0x3ce1a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ce1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3ce1a4:
    // 0x3ce1a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ce1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ce1a8:
    // 0x3ce1a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ce1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3ce1ac:
    // 0x3ce1ac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ce1acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ce1b0:
    // 0x3ce1b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce1b4:
    // 0x3ce1b4: 0xc115cd0  jal         func_457340
label_3ce1b8:
    if (ctx->pc == 0x3CE1B8u) {
        ctx->pc = 0x3CE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE1B4u;
        // 0x3ce1b8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE1BCu;
        goto label_3ce1bc;
    }
    ctx->pc = 0x3CE1B4u;
    SET_GPR_U32(ctx, 31, 0x3CE1BCu);
    ctx->pc = 0x3CE1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE1B4u;
    // 0x3ce1b8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CE1B4u, 0x3CE1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE1BCu;
label_3ce1bc:
    // 0x3ce1bc: 0xc1197a4  jal         func_465E90
label_3ce1c0:
    if (ctx->pc == 0x3CE1C0u) {
        ctx->pc = 0x3CE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE1BCu;
        // 0x3ce1c0: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE1C4u;
        goto label_3ce1c4;
    }
    ctx->pc = 0x3CE1BCu;
    SET_GPR_U32(ctx, 31, 0x3CE1C4u);
    ctx->pc = 0x3CE1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE1BCu;
    // 0x3ce1c0: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CE1BCu, 0x3CE1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE1C4u;
label_3ce1c4:
    // 0x3ce1c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ce1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ce1c8:
    // 0x3ce1c8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ce1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ce1cc:
    // 0x3ce1cc: 0x24633f88  addiu       $v1, $v1, 0x3F88
    ctx->pc = 0x3ce1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16264));
label_3ce1d0:
    // 0x3ce1d0: 0x24423fb8  addiu       $v0, $v0, 0x3FB8
    ctx->pc = 0x3ce1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16312));
label_3ce1d4:
    // 0x3ce1d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ce1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ce1d8:
    // 0x3ce1d8: 0xae91000c  sw          $s1, 0xC($s4)
    ctx->pc = 0x3ce1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
label_3ce1dc:
    // 0x3ce1dc: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x3ce1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_3ce1e0:
    // 0x3ce1e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ce1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ce1e4:
    // 0x3ce1e4: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x3ce1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_3ce1e8:
    // 0x3ce1e8: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x3ce1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_3ce1ec:
    // 0x3ce1ec: 0xc115d28  jal         func_4574A0
label_3ce1f0:
    if (ctx->pc == 0x3CE1F0u) {
        ctx->pc = 0x3CE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE1ECu;
        // 0x3ce1f0: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE1F4u;
        goto label_3ce1f4;
    }
    ctx->pc = 0x3CE1ECu;
    SET_GPR_U32(ctx, 31, 0x3CE1F4u);
    ctx->pc = 0x3CE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE1ECu;
    // 0x3ce1f0: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CE1ECu, 0x3CE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE1F4u;
label_3ce1f4:
    // 0x3ce1f4: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x3ce1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
label_3ce1f8:
    // 0x3ce1f8: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3ce1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3ce1fc:
    // 0x3ce1fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ce1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ce200:
    // 0x3ce200: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ce200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ce204:
    // 0x3ce204: 0x24e7e330  addiu       $a3, $a3, -0x1CD0
    ctx->pc = 0x3ce204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959920));
label_3ce208:
    // 0x3ce208: 0xc0f98e8  jal         func_3E63A0
label_3ce20c:
    if (ctx->pc == 0x3CE20Cu) {
        ctx->pc = 0x3CE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE208u;
        // 0x3ce20c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE210u;
        goto label_3ce210;
    }
    ctx->pc = 0x3CE208u;
    SET_GPR_U32(ctx, 31, 0x3CE210u);
    ctx->pc = 0x3CE20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE208u;
    // 0x3ce20c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E63A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E63A0u, 0x3CE208u, 0x3CE210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE210u;
label_3ce210:
    // 0x3ce210: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3ce214:
    if (ctx->pc == 0x3CE214u) {
        ctx->pc = 0x3CE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE210u;
        // 0x3ce214: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE218u;
        goto label_3ce218;
    }
    ctx->pc = 0x3CE210u;
    {
        const bool branch_taken_0x3ce210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE210u;
        // 0x3ce214: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce210) {
            ctx->pc = 0x3CE21Cu;
            goto label_3ce21c;
        }
    }
    ctx->pc = 0x3CE218u;
label_3ce218:
    // 0x3ce218: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3ce218u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3ce21c:
    // 0x3ce21c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3ce21cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ce220:
    // 0x3ce220: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ce220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ce224:
    // 0x3ce224: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ce224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ce228:
    // 0x3ce228: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ce228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ce22c:
    // 0x3ce22c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ce22cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce230:
    // 0x3ce230: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ce230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce234:
    // 0x3ce234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce238:
    // 0x3ce238: 0x3e00008  jr          $ra
label_3ce23c:
    if (ctx->pc == 0x3CE23Cu) {
        ctx->pc = 0x3CE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE238u;
        // 0x3ce23c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE240u;
        goto label_3ce240;
    }
    ctx->pc = 0x3CE238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE238u;
        // 0x3ce23c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE240u;
label_3ce240:
    // 0x3ce240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ce240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ce244:
    // 0x3ce244: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ce244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ce248:
    // 0x3ce248: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ce248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ce24c:
    // 0x3ce24c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ce24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce250:
    // 0x3ce250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce254:
    // 0x3ce254: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3ce254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3ce258:
    // 0x3ce258: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3ce25c:
    if (ctx->pc == 0x3CE25Cu) {
        ctx->pc = 0x3CE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE258u;
        // 0x3ce25c: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE260u;
        goto label_3ce260;
    }
    ctx->pc = 0x3CE258u;
    {
        const bool branch_taken_0x3ce258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE258u;
        // 0x3ce25c: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce258) {
            ctx->pc = 0x3CE284u;
            goto label_3ce284;
        }
    }
    ctx->pc = 0x3CE260u;
label_3ce260:
    // 0x3ce260: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x3ce260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3ce264:
    // 0x3ce264: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ce268:
    if (ctx->pc == 0x3CE268u) {
        ctx->pc = 0x3CE268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE264u;
        // 0x3ce268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE26Cu;
        goto label_3ce26c;
    }
    ctx->pc = 0x3CE264u;
    {
        const bool branch_taken_0x3ce264 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE264u;
        // 0x3ce268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce264) {
            ctx->pc = 0x3CE280u;
            goto label_3ce280;
        }
    }
    ctx->pc = 0x3CE26Cu;
label_3ce26c:
    // 0x3ce26c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce270:
    // 0x3ce270: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce274:
    // 0x3ce274: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce278:
    // 0x3ce278: 0x60f809  jalr        $v1
label_3ce27c:
    if (ctx->pc == 0x3CE27Cu) {
        ctx->pc = 0x3CE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE278u;
        // 0x3ce27c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE280u;
        goto label_3ce280;
    }
    ctx->pc = 0x3CE278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE280u);
        ctx->pc = 0x3CE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE278u;
        // 0x3ce27c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE278u, 0x3CE280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE280u;
label_3ce280:
    // 0x3ce280: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ce280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce284:
    // 0x3ce284: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_3ce288:
    if (ctx->pc == 0x3CE288u) {
        ctx->pc = 0x3CE288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE284u;
        // 0x3ce288: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE28Cu;
        goto label_3ce28c;
    }
    ctx->pc = 0x3CE284u;
    {
        const bool branch_taken_0x3ce284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE284u;
        // 0x3ce288: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce284) {
            ctx->pc = 0x3CE298u;
            goto label_3ce298;
        }
    }
    ctx->pc = 0x3CE28Cu;
label_3ce28c:
    // 0x3ce28c: 0xc115d3c  jal         func_4574F0
label_3ce290:
    if (ctx->pc == 0x3CE290u) {
        ctx->pc = 0x3CE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE28Cu;
        // 0x3ce290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE294u;
        goto label_3ce294;
    }
    ctx->pc = 0x3CE28Cu;
    SET_GPR_U32(ctx, 31, 0x3CE294u);
    ctx->pc = 0x3CE290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE28Cu;
    // 0x3ce290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE28Cu, 0x3CE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE294u;
label_3ce294:
    // 0x3ce294: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ce294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ce298:
    // 0x3ce298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ce298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce29c:
    // 0x3ce29c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ce29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce2a0:
    // 0x3ce2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce2a4:
    // 0x3ce2a4: 0x3e00008  jr          $ra
label_3ce2a8:
    if (ctx->pc == 0x3CE2A8u) {
        ctx->pc = 0x3CE2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE2A4u;
        // 0x3ce2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE2ACu;
        goto label_3ce2ac;
    }
    ctx->pc = 0x3CE2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE2A4u;
        // 0x3ce2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE2ACu;
label_3ce2ac:
    // 0x3ce2ac: 0x0  nop
    ctx->pc = 0x3ce2acu;
    // NOP
label_3ce2b0:
    // 0x3ce2b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce2b4:
    // 0x3ce2b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce2b8:
    // 0x3ce2b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce2bc:
    // 0x3ce2bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce2bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce2c0:
    // 0x3ce2c0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce2c4:
    // 0x3ce2c4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3ce2c8:
    if (ctx->pc == 0x3CE2C8u) {
        ctx->pc = 0x3CE2CCu;
        goto label_3ce2cc;
    }
    ctx->pc = 0x3CE2C4u;
    {
        const bool branch_taken_0x3ce2c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce2c4) {
            ctx->pc = 0x3CE2D4u;
            goto label_3ce2d4;
        }
    }
    ctx->pc = 0x3CE2CCu;
label_3ce2cc:
    // 0x3ce2cc: 0xc0f9a56  jal         func_3E6958
label_3ce2d0:
    if (ctx->pc == 0x3CE2D0u) {
        ctx->pc = 0x3CE2D4u;
        goto label_3ce2d4;
    }
    ctx->pc = 0x3CE2CCu;
    SET_GPR_U32(ctx, 31, 0x3CE2D4u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE2CCu, 0x3CE2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE2D4u;
label_3ce2d4:
    // 0x3ce2d4: 0xc115d3c  jal         func_4574F0
label_3ce2d8:
    if (ctx->pc == 0x3CE2D8u) {
        ctx->pc = 0x3CE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE2D4u;
        // 0x3ce2d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE2DCu;
        goto label_3ce2dc;
    }
    ctx->pc = 0x3CE2D4u;
    SET_GPR_U32(ctx, 31, 0x3CE2DCu);
    ctx->pc = 0x3CE2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE2D4u;
    // 0x3ce2d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE2D4u, 0x3CE2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE2DCu;
label_3ce2dc:
    // 0x3ce2dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce2e0:
    // 0x3ce2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce2e4:
    // 0x3ce2e4: 0x3e00008  jr          $ra
label_3ce2e8:
    if (ctx->pc == 0x3CE2E8u) {
        ctx->pc = 0x3CE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE2E4u;
        // 0x3ce2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE2ECu;
        goto label_3ce2ec;
    }
    ctx->pc = 0x3CE2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE2E4u;
        // 0x3ce2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE2ECu;
label_3ce2ec:
    // 0x3ce2ec: 0x0  nop
    ctx->pc = 0x3ce2ecu;
    // NOP
label_3ce2f0:
    // 0x3ce2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce2f4:
    // 0x3ce2f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce2f8:
    // 0x3ce2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce2fc:
    // 0x3ce2fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce2fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce300:
    // 0x3ce300: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce304:
    // 0x3ce304: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3ce308:
    if (ctx->pc == 0x3CE308u) {
        ctx->pc = 0x3CE30Cu;
        goto label_3ce30c;
    }
    ctx->pc = 0x3CE304u;
    {
        const bool branch_taken_0x3ce304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce304) {
            ctx->pc = 0x3CE314u;
            goto label_3ce314;
        }
    }
    ctx->pc = 0x3CE30Cu;
label_3ce30c:
    // 0x3ce30c: 0xc0f9a56  jal         func_3E6958
label_3ce310:
    if (ctx->pc == 0x3CE310u) {
        ctx->pc = 0x3CE314u;
        goto label_3ce314;
    }
    ctx->pc = 0x3CE30Cu;
    SET_GPR_U32(ctx, 31, 0x3CE314u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE30Cu, 0x3CE314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE314u;
label_3ce314:
    // 0x3ce314: 0xc115d3c  jal         func_4574F0
label_3ce318:
    if (ctx->pc == 0x3CE318u) {
        ctx->pc = 0x3CE318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE314u;
        // 0x3ce318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE31Cu;
        goto label_3ce31c;
    }
    ctx->pc = 0x3CE314u;
    SET_GPR_U32(ctx, 31, 0x3CE31Cu);
    ctx->pc = 0x3CE318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE314u;
    // 0x3ce318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE314u, 0x3CE31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE31Cu;
label_3ce31c:
    // 0x3ce31c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce31cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce320:
    // 0x3ce320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce324:
    // 0x3ce324: 0x3e00008  jr          $ra
label_3ce328:
    if (ctx->pc == 0x3CE328u) {
        ctx->pc = 0x3CE328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE324u;
        // 0x3ce328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE32Cu;
        goto label_3ce32c;
    }
    ctx->pc = 0x3CE324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE324u;
        // 0x3ce328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE32Cu;
label_3ce32c:
    // 0x3ce32c: 0x0  nop
    ctx->pc = 0x3ce32cu;
    // NOP
label_3ce330:
    // 0x3ce330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce334:
    // 0x3ce334: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce338:
    // 0x3ce338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce33c:
    // 0x3ce33c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ce33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ce340:
    // 0x3ce340: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3ce340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce344:
    // 0x3ce344: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_3ce348:
    if (ctx->pc == 0x3CE348u) {
        ctx->pc = 0x3CE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE344u;
        // 0x3ce348: 0x24a30017  addiu       $v1, $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE34Cu;
        goto label_3ce34c;
    }
    ctx->pc = 0x3CE344u;
    {
        const bool branch_taken_0x3ce344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE344u;
        // 0x3ce348: 0x24a30017  addiu       $v1, $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce344) {
            ctx->pc = 0x3CE3ECu;
            goto label_3ce3ec;
        }
    }
    ctx->pc = 0x3CE34Cu;
label_3ce34c:
    // 0x3ce34c: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x3ce34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_3ce350:
    // 0x3ce350: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_3ce354:
    if (ctx->pc == 0x3CE354u) {
        ctx->pc = 0x3CE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE350u;
        // 0x3ce354: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE358u;
        goto label_3ce358;
    }
    ctx->pc = 0x3CE350u;
    {
        const bool branch_taken_0x3ce350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE350u;
        // 0x3ce354: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce350) {
            ctx->pc = 0x3CE3D0u;
            goto label_3ce3d0;
        }
    }
    ctx->pc = 0x3CE358u;
label_3ce358:
    // 0x3ce358: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3ce358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3ce35c:
    // 0x3ce35c: 0x2442b1f0  addiu       $v0, $v0, -0x4E10
    ctx->pc = 0x3ce35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947312));
label_3ce360:
    // 0x3ce360: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ce360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ce364:
    // 0x3ce364: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ce364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ce368:
    // 0x3ce368: 0x800008  jr          $a0
label_3ce36c:
    if (ctx->pc == 0x3CE36Cu) {
        ctx->pc = 0x3CE370u;
        goto label_3ce370;
    }
    ctx->pc = 0x3CE368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CE370u: goto label_3ce370;
            case 0x3CE37Cu: goto label_3ce37c;
            case 0x3CE388u: goto label_3ce388;
            case 0x3CE394u: goto label_3ce394;
            case 0x3CE3A0u: goto label_3ce3a0;
            case 0x3CE3ACu: goto label_3ce3ac;
            case 0x3CE3D0u: goto label_3ce3d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE368u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CE370u;
label_3ce370:
    // 0x3ce370: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce374:
    // 0x3ce374: 0x1000000f  b           . + 4 + (0xF << 2)
label_3ce378:
    if (ctx->pc == 0x3CE378u) {
        ctx->pc = 0x3CE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE374u;
        // 0x3ce378: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE37Cu;
        goto label_3ce37c;
    }
    ctx->pc = 0x3CE374u;
    {
        const bool branch_taken_0x3ce374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE374u;
        // 0x3ce378: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce374) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE37Cu;
label_3ce37c:
    // 0x3ce37c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce37cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce380:
    // 0x3ce380: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ce384:
    if (ctx->pc == 0x3CE384u) {
        ctx->pc = 0x3CE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE380u;
        // 0x3ce384: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE388u;
        goto label_3ce388;
    }
    ctx->pc = 0x3CE380u;
    {
        const bool branch_taken_0x3ce380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE380u;
        // 0x3ce384: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce380) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE388u;
label_3ce388:
    // 0x3ce388: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce38c:
    // 0x3ce38c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce390:
    if (ctx->pc == 0x3CE390u) {
        ctx->pc = 0x3CE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE38Cu;
        // 0x3ce390: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE394u;
        goto label_3ce394;
    }
    ctx->pc = 0x3CE38Cu;
    {
        const bool branch_taken_0x3ce38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE38Cu;
        // 0x3ce390: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce38c) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE394u;
label_3ce394:
    // 0x3ce394: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce398:
    // 0x3ce398: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ce39c:
    if (ctx->pc == 0x3CE39Cu) {
        ctx->pc = 0x3CE39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE398u;
        // 0x3ce39c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3A0u;
        goto label_3ce3a0;
    }
    ctx->pc = 0x3CE398u;
    {
        const bool branch_taken_0x3ce398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE398u;
        // 0x3ce39c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce398) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE3A0u;
label_3ce3a0:
    // 0x3ce3a0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce3a4:
    // 0x3ce3a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ce3a8:
    if (ctx->pc == 0x3CE3A8u) {
        ctx->pc = 0x3CE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3A4u;
        // 0x3ce3a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3ACu;
        goto label_3ce3ac;
    }
    ctx->pc = 0x3CE3A4u;
    {
        const bool branch_taken_0x3ce3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3A4u;
        // 0x3ce3a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce3a4) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE3ACu;
label_3ce3ac:
    // 0x3ce3ac: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce3acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce3b0:
    // 0x3ce3b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3ce3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ce3b4:
    // 0x3ce3b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce3b8:
    // 0x3ce3b8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce3bc:
    // 0x3ce3bc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce3c0:
    // 0x3ce3c0: 0x60f809  jalr        $v1
label_3ce3c4:
    if (ctx->pc == 0x3CE3C4u) {
        ctx->pc = 0x3CE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3C0u;
        // 0x3ce3c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3C8u;
        goto label_3ce3c8;
    }
    ctx->pc = 0x3CE3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE3C8u);
        ctx->pc = 0x3CE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3C0u;
        // 0x3ce3c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE3C0u, 0x3CE3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE3C8u;
label_3ce3c8:
    // 0x3ce3c8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce3cc:
    if (ctx->pc == 0x3CE3CCu) {
        ctx->pc = 0x3CE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3C8u;
        // 0x3ce3cc: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3D0u;
        goto label_3ce3d0;
    }
    ctx->pc = 0x3CE3C8u;
    {
        const bool branch_taken_0x3ce3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3C8u;
        // 0x3ce3cc: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce3c8) {
            ctx->pc = 0x3CE3F0u;
            goto label_3ce3f0;
        }
    }
    ctx->pc = 0x3CE3D0u;
label_3ce3d0:
    // 0x3ce3d0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce3d4:
    // 0x3ce3d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce3d8:
    // 0x3ce3d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce3dc:
    // 0x3ce3dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce3e0:
    // 0x3ce3e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce3e4:
    // 0x3ce3e4: 0x60f809  jalr        $v1
label_3ce3e8:
    if (ctx->pc == 0x3CE3E8u) {
        ctx->pc = 0x3CE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3E4u;
        // 0x3ce3e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3ECu;
        goto label_3ce3ec;
    }
    ctx->pc = 0x3CE3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE3ECu);
        ctx->pc = 0x3CE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3E4u;
        // 0x3ce3e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE3E4u, 0x3CE3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE3ECu;
label_3ce3ec:
    // 0x3ce3ec: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ce3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ce3f0:
    // 0x3ce3f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce3f4:
    // 0x3ce3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce3f8:
    // 0x3ce3f8: 0x3e00008  jr          $ra
label_3ce3fc:
    if (ctx->pc == 0x3CE3FCu) {
        ctx->pc = 0x3CE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3F8u;
        // 0x3ce3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE400u;
        goto label_fallthrough_0x3ce3f8;
    }
    ctx->pc = 0x3CE3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3F8u;
        // 0x3ce3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce3f8:
    ctx->pc = 0x3CE400u;
}
