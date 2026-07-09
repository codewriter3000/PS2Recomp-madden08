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

// Function: sub_001E6260
// Address: 0x1e6260 - 0x1e6438
void sub_001E6260_0x1e6260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6260_0x1e6260");
#endif

    switch (ctx->pc) {
        case 0x1e6260u: goto label_1e6260;
        case 0x1e6264u: goto label_1e6264;
        case 0x1e6268u: goto label_1e6268;
        case 0x1e626cu: goto label_1e626c;
        case 0x1e6270u: goto label_1e6270;
        case 0x1e6274u: goto label_1e6274;
        case 0x1e6278u: goto label_1e6278;
        case 0x1e627cu: goto label_1e627c;
        case 0x1e6280u: goto label_1e6280;
        case 0x1e6284u: goto label_1e6284;
        case 0x1e6288u: goto label_1e6288;
        case 0x1e628cu: goto label_1e628c;
        case 0x1e6290u: goto label_1e6290;
        case 0x1e6294u: goto label_1e6294;
        case 0x1e6298u: goto label_1e6298;
        case 0x1e629cu: goto label_1e629c;
        case 0x1e62a0u: goto label_1e62a0;
        case 0x1e62a4u: goto label_1e62a4;
        case 0x1e62a8u: goto label_1e62a8;
        case 0x1e62acu: goto label_1e62ac;
        case 0x1e62b0u: goto label_1e62b0;
        case 0x1e62b4u: goto label_1e62b4;
        case 0x1e62b8u: goto label_1e62b8;
        case 0x1e62bcu: goto label_1e62bc;
        case 0x1e62c0u: goto label_1e62c0;
        case 0x1e62c4u: goto label_1e62c4;
        case 0x1e62c8u: goto label_1e62c8;
        case 0x1e62ccu: goto label_1e62cc;
        case 0x1e62d0u: goto label_1e62d0;
        case 0x1e62d4u: goto label_1e62d4;
        case 0x1e62d8u: goto label_1e62d8;
        case 0x1e62dcu: goto label_1e62dc;
        case 0x1e62e0u: goto label_1e62e0;
        case 0x1e62e4u: goto label_1e62e4;
        case 0x1e62e8u: goto label_1e62e8;
        case 0x1e62ecu: goto label_1e62ec;
        case 0x1e62f0u: goto label_1e62f0;
        case 0x1e62f4u: goto label_1e62f4;
        case 0x1e62f8u: goto label_1e62f8;
        case 0x1e62fcu: goto label_1e62fc;
        case 0x1e6300u: goto label_1e6300;
        case 0x1e6304u: goto label_1e6304;
        case 0x1e6308u: goto label_1e6308;
        case 0x1e630cu: goto label_1e630c;
        case 0x1e6310u: goto label_1e6310;
        case 0x1e6314u: goto label_1e6314;
        case 0x1e6318u: goto label_1e6318;
        case 0x1e631cu: goto label_1e631c;
        case 0x1e6320u: goto label_1e6320;
        case 0x1e6324u: goto label_1e6324;
        case 0x1e6328u: goto label_1e6328;
        case 0x1e632cu: goto label_1e632c;
        case 0x1e6330u: goto label_1e6330;
        case 0x1e6334u: goto label_1e6334;
        case 0x1e6338u: goto label_1e6338;
        case 0x1e633cu: goto label_1e633c;
        case 0x1e6340u: goto label_1e6340;
        case 0x1e6344u: goto label_1e6344;
        case 0x1e6348u: goto label_1e6348;
        case 0x1e634cu: goto label_1e634c;
        case 0x1e6350u: goto label_1e6350;
        case 0x1e6354u: goto label_1e6354;
        case 0x1e6358u: goto label_1e6358;
        case 0x1e635cu: goto label_1e635c;
        case 0x1e6360u: goto label_1e6360;
        case 0x1e6364u: goto label_1e6364;
        case 0x1e6368u: goto label_1e6368;
        case 0x1e636cu: goto label_1e636c;
        case 0x1e6370u: goto label_1e6370;
        case 0x1e6374u: goto label_1e6374;
        case 0x1e6378u: goto label_1e6378;
        case 0x1e637cu: goto label_1e637c;
        case 0x1e6380u: goto label_1e6380;
        case 0x1e6384u: goto label_1e6384;
        case 0x1e6388u: goto label_1e6388;
        case 0x1e638cu: goto label_1e638c;
        case 0x1e6390u: goto label_1e6390;
        case 0x1e6394u: goto label_1e6394;
        case 0x1e6398u: goto label_1e6398;
        case 0x1e639cu: goto label_1e639c;
        case 0x1e63a0u: goto label_1e63a0;
        case 0x1e63a4u: goto label_1e63a4;
        case 0x1e63a8u: goto label_1e63a8;
        case 0x1e63acu: goto label_1e63ac;
        case 0x1e63b0u: goto label_1e63b0;
        case 0x1e63b4u: goto label_1e63b4;
        case 0x1e63b8u: goto label_1e63b8;
        case 0x1e63bcu: goto label_1e63bc;
        case 0x1e63c0u: goto label_1e63c0;
        case 0x1e63c4u: goto label_1e63c4;
        case 0x1e63c8u: goto label_1e63c8;
        case 0x1e63ccu: goto label_1e63cc;
        case 0x1e63d0u: goto label_1e63d0;
        case 0x1e63d4u: goto label_1e63d4;
        case 0x1e63d8u: goto label_1e63d8;
        case 0x1e63dcu: goto label_1e63dc;
        case 0x1e63e0u: goto label_1e63e0;
        case 0x1e63e4u: goto label_1e63e4;
        case 0x1e63e8u: goto label_1e63e8;
        case 0x1e63ecu: goto label_1e63ec;
        case 0x1e63f0u: goto label_1e63f0;
        case 0x1e63f4u: goto label_1e63f4;
        case 0x1e63f8u: goto label_1e63f8;
        case 0x1e63fcu: goto label_1e63fc;
        case 0x1e6400u: goto label_1e6400;
        case 0x1e6404u: goto label_1e6404;
        case 0x1e6408u: goto label_1e6408;
        case 0x1e640cu: goto label_1e640c;
        case 0x1e6410u: goto label_1e6410;
        case 0x1e6414u: goto label_1e6414;
        case 0x1e6418u: goto label_1e6418;
        case 0x1e641cu: goto label_1e641c;
        case 0x1e6420u: goto label_1e6420;
        case 0x1e6424u: goto label_1e6424;
        case 0x1e6428u: goto label_1e6428;
        case 0x1e642cu: goto label_1e642c;
        case 0x1e6430u: goto label_1e6430;
        case 0x1e6434u: goto label_1e6434;
        default: break;
    }

    ctx->pc = 0x1e6260u;

label_1e6260:
    // 0x1e6260: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1e6260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1e6264:
    // 0x1e6264: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e6264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_1e6268:
    // 0x1e6268: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x1e6268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
label_1e626c:
    // 0x1e626c: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x1e626cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
label_1e6270:
    // 0x1e6270: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1e6270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_1e6274:
    // 0x1e6274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6278:
    // 0x1e6278: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1e6278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_1e627c:
    // 0x1e627c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1e627cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_1e6280:
    // 0x1e6280: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1e6280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_1e6284:
    // 0x1e6284: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1e6284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_1e6288:
    // 0x1e6288: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e6288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1e628c:
    // 0x1e628c: 0xc1ff91c  jal         func_7FE470
label_1e6290:
    if (ctx->pc == 0x1E6290u) {
        ctx->pc = 0x1E6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E628Cu;
        // 0x1e6290: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6294u;
        goto label_1e6294;
    }
    ctx->pc = 0x1E628Cu;
    SET_GPR_U32(ctx, 31, 0x1E6294u);
    ctx->pc = 0x1E6290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E628Cu;
    // 0x1e6290: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E628Cu, 0x1E6294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6294u;
label_1e6294:
    // 0x1e6294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6298:
    // 0x1e6298: 0x1600005e  bnez        $s0, . + 4 + (0x5E << 2)
label_1e629c:
    if (ctx->pc == 0x1E629Cu) {
        ctx->pc = 0x1E629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6298u;
        // 0x1e629c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E62A0u;
        goto label_1e62a0;
    }
    ctx->pc = 0x1E6298u;
    {
        const bool branch_taken_0x1e6298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6298u;
        // 0x1e629c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6298) {
            ctx->pc = 0x1E6414u;
            goto label_1e6414;
        }
    }
    ctx->pc = 0x1E62A0u;
label_1e62a0:
    // 0x1e62a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e62a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1e62a4:
    // 0x1e62a4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1e62a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1e62a8:
    // 0x1e62a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e62a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e62ac:
    // 0x1e62ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e62acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e62b0:
    // 0x1e62b0: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x1e62b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1e62b4:
    // 0x1e62b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1e62b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e62b8:
    // 0x1e62b8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1e62b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_1e62bc:
    // 0x1e62bc: 0x24a5b400  addiu       $a1, $a1, -0x4C00
    ctx->pc = 0x1e62bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947840));
label_1e62c0:
    // 0x1e62c0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1e62c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_1e62c4:
    // 0x1e62c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e62c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e62c8:
    // 0x1e62c8: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1e62c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
label_1e62cc:
    // 0x1e62cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e62ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e62d0:
    // 0x1e62d0: 0xc1ff91c  jal         func_7FE470
label_1e62d4:
    if (ctx->pc == 0x1E62D4u) {
        ctx->pc = 0x1E62D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E62D0u;
        // 0x1e62d4: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E62D8u;
        goto label_1e62d8;
    }
    ctx->pc = 0x1E62D0u;
    SET_GPR_U32(ctx, 31, 0x1E62D8u);
    ctx->pc = 0x1E62D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E62D0u;
    // 0x1e62d4: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E62D0u, 0x1E62D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E62D8u;
label_1e62d8:
    // 0x1e62d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e62d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e62dc:
    // 0x1e62dc: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
label_1e62e0:
    if (ctx->pc == 0x1E62E0u) {
        ctx->pc = 0x1E62E4u;
        goto label_1e62e4;
    }
    ctx->pc = 0x1E62DCu;
    {
        const bool branch_taken_0x1e62dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e62dc) {
            ctx->pc = 0x1E63B4u;
            goto label_1e63b4;
        }
    }
    ctx->pc = 0x1E62E4u;
label_1e62e4:
    // 0x1e62e4: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1e62e4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
label_1e62e8:
    // 0x1e62e8: 0x27b10041  addiu       $s1, $sp, 0x41
    ctx->pc = 0x1e62e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
label_1e62ec:
    // 0x1e62ec: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e62ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e62f0:
    // 0x1e62f0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1e62f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_1e62f4:
    // 0x1e62f4: 0x0  nop
    ctx->pc = 0x1e62f4u;
    // NOP
label_1e62f8:
    // 0x1e62f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e62f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e62fc:
    // 0x1e62fc: 0x2685b468  addiu       $a1, $s4, -0x4B98
    ctx->pc = 0x1e62fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947944));
label_1e6300:
    // 0x1e6300: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e6300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e6304:
    // 0x1e6304: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1e6304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_1e6308:
    // 0x1e6308: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x1e6308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_1e630c:
    // 0x1e630c: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x1e630cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_1e6310:
    // 0x1e6310: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x1e6310u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1e6314:
    // 0x1e6314: 0xc1ff91c  jal         func_7FE470
label_1e6318:
    if (ctx->pc == 0x1E6318u) {
        ctx->pc = 0x1E6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6314u;
        // 0x1e6318: 0x27ab0054  addiu       $t3, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E631Cu;
        goto label_1e631c;
    }
    ctx->pc = 0x1E6314u;
    SET_GPR_U32(ctx, 31, 0x1E631Cu);
    ctx->pc = 0x1E6318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6314u;
    // 0x1e6318: 0x27ab0054  addiu       $t3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6314u, 0x1E631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E631Cu;
label_1e631c:
    // 0x1e631c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e631cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6320:
    // 0x1e6320: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
label_1e6324:
    if (ctx->pc == 0x1E6324u) {
        ctx->pc = 0x1E6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6320u;
        // 0x1e6324: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6328u;
        goto label_1e6328;
    }
    ctx->pc = 0x1E6320u;
    {
        const bool branch_taken_0x1e6320 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6320u;
        // 0x1e6324: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6320) {
            ctx->pc = 0x1E63B4u;
            goto label_1e63b4;
        }
    }
    ctx->pc = 0x1E6328u;
label_1e6328:
    // 0x1e6328: 0xc074f6e  jal         func_1D3DB8
label_1e632c:
    if (ctx->pc == 0x1E632Cu) {
        ctx->pc = 0x1E632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6328u;
        // 0x1e632c: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6330u;
        goto label_1e6330;
    }
    ctx->pc = 0x1E6328u;
    SET_GPR_U32(ctx, 31, 0x1E6330u);
    ctx->pc = 0x1E632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6328u;
    // 0x1e632c: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x1E6328u, 0x1E6330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6330u;
label_1e6330:
    // 0x1e6330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6334:
    // 0x1e6334: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
label_1e6338:
    if (ctx->pc == 0x1E6338u) {
        ctx->pc = 0x1E6338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6334u;
        // 0x1e6338: 0x8f82d84c  lw          $v0, -0x27B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E633Cu;
        goto label_1e633c;
    }
    ctx->pc = 0x1E6334u;
    {
        const bool branch_taken_0x1e6334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6334u;
        // 0x1e6338: 0x8f82d84c  lw          $v0, -0x27B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6334) {
            ctx->pc = 0x1E63B4u;
            goto label_1e63b4;
        }
    }
    ctx->pc = 0x1E633Cu;
label_1e633c:
    // 0x1e633c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e6340:
    if (ctx->pc == 0x1E6340u) {
        ctx->pc = 0x1E6340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E633Cu;
        // 0x1e6340: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6344u;
        goto label_1e6344;
    }
    ctx->pc = 0x1E633Cu;
    {
        const bool branch_taken_0x1e633c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E633Cu;
        // 0x1e6340: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e633c) {
            ctx->pc = 0x1E6350u;
            goto label_1e6350;
        }
    }
    ctx->pc = 0x1E6344u;
label_1e6344:
    // 0x1e6344: 0x40f809  jalr        $v0
label_1e6348:
    if (ctx->pc == 0x1E6348u) {
        ctx->pc = 0x1E6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6344u;
        // 0x1e6348: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E634Cu;
        goto label_1e634c;
    }
    ctx->pc = 0x1E6344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E634Cu);
        ctx->pc = 0x1E6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6344u;
        // 0x1e6348: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6344u, 0x1E634Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E634Cu;
label_1e634c:
    // 0x1e634c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e634cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6350:
    // 0x1e6350: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
label_1e6354:
    if (ctx->pc == 0x1E6354u) {
        ctx->pc = 0x1E6354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6350u;
        // 0x1e6354: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6358u;
        goto label_1e6358;
    }
    ctx->pc = 0x1E6350u;
    {
        const bool branch_taken_0x1e6350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6350u;
        // 0x1e6354: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6350) {
            ctx->pc = 0x1E63B4u;
            goto label_1e63b4;
        }
    }
    ctx->pc = 0x1E6358u;
label_1e6358:
    // 0x1e6358: 0x1453000e  bne         $v0, $s3, . + 4 + (0xE << 2)
label_1e635c:
    if (ctx->pc == 0x1E635Cu) {
        ctx->pc = 0x1E635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6358u;
        // 0x1e635c: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6360u;
        goto label_1e6360;
    }
    ctx->pc = 0x1E6358u;
    {
        const bool branch_taken_0x1e6358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6358u;
        // 0x1e635c: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6358) {
            ctx->pc = 0x1E6394u;
            goto label_1e6394;
        }
    }
    ctx->pc = 0x1E6360u;
label_1e6360:
    // 0x1e6360: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1e6360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1e6364:
    // 0x1e6364: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x1e6364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1e6368:
    // 0x1e6368: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1e6368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e636c:
    // 0x1e636c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1e636cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1e6370:
    // 0x1e6370: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1e6370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1e6374:
    // 0x1e6374: 0x93a60041  lbu         $a2, 0x41($sp)
    ctx->pc = 0x1e6374u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
label_1e6378:
    // 0x1e6378: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x1e6378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
label_1e637c:
    // 0x1e637c: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x1e637cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
label_1e6380:
    // 0x1e6380: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1e6380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_1e6384:
    // 0x1e6384: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1e6384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
label_1e6388:
    // 0x1e6388: 0xc197a10  jal         func_65E840
label_1e638c:
    if (ctx->pc == 0x1E638Cu) {
        ctx->pc = 0x1E638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6388u;
        // 0x1e638c: 0xa3a60024  sb          $a2, 0x24($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6390u;
        goto label_1e6390;
    }
    ctx->pc = 0x1E6388u;
    SET_GPR_U32(ctx, 31, 0x1E6390u);
    ctx->pc = 0x1E638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6388u;
    // 0x1e638c: 0xa3a60024  sb          $a2, 0x24($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1E6388u, 0x1E6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6390u;
label_1e6390:
    // 0x1e6390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6394:
    // 0x1e6394: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_1e6398:
    if (ctx->pc == 0x1E6398u) {
        ctx->pc = 0x1E6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6394u;
        // 0x1e6398: 0x97a20034  lhu         $v0, 0x34($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E639Cu;
        goto label_1e639c;
    }
    ctx->pc = 0x1E6394u;
    {
        const bool branch_taken_0x1e6394 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6394u;
        // 0x1e6398: 0x97a20034  lhu         $v0, 0x34($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6394) {
            ctx->pc = 0x1E63B4u;
            goto label_1e63b4;
        }
    }
    ctx->pc = 0x1E639Cu;
label_1e639c:
    // 0x1e639c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e639cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1e63a0:
    // 0x1e63a0: 0xc19b5a0  jal         func_66D680
label_1e63a4:
    if (ctx->pc == 0x1E63A4u) {
        ctx->pc = 0x1E63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63A0u;
        // 0x1e63a4: 0xa7a20034  sh          $v0, 0x34($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63A8u;
        goto label_1e63a8;
    }
    ctx->pc = 0x1E63A0u;
    SET_GPR_U32(ctx, 31, 0x1E63A8u);
    ctx->pc = 0x1E63A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E63A0u;
    // 0x1e63a4: 0xa7a20034  sh          $v0, 0x34($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E63A0u, 0x1E63A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E63A8u;
label_1e63a8:
    // 0x1e63a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e63a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e63ac:
    // 0x1e63ac: 0x5200ffd2  beql        $s0, $zero, . + 4 + (-0x2E << 2)
label_1e63b0:
    if (ctx->pc == 0x1E63B0u) {
        ctx->pc = 0x1E63B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63ACu;
        // 0x1e63b0: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63B4u;
        goto label_1e63b4;
    }
    ctx->pc = 0x1E63ACu;
    {
        const bool branch_taken_0x1e63ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e63ac) {
            ctx->pc = 0x1E63B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E63ACu;
            // 0x1e63b0: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E62F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e62f8;
        }
    }
    ctx->pc = 0x1E63B4u;
label_1e63b4:
    // 0x1e63b4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e63b8:
    if (ctx->pc == 0x1E63B8u) {
        ctx->pc = 0x1E63B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63B4u;
        // 0x1e63b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63BCu;
        goto label_1e63bc;
    }
    ctx->pc = 0x1E63B4u;
    {
        const bool branch_taken_0x1e63b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E63B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63B4u;
        // 0x1e63b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e63b4) {
            ctx->pc = 0x1E63D8u;
            goto label_1e63d8;
        }
    }
    ctx->pc = 0x1E63BCu;
label_1e63bc:
    // 0x1e63bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e63bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e63c0:
    // 0x1e63c0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1e63c4:
    if (ctx->pc == 0x1E63C4u) {
        ctx->pc = 0x1E63C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63C0u;
        // 0x1e63c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63C8u;
        goto label_1e63c8;
    }
    ctx->pc = 0x1E63C0u;
    {
        const bool branch_taken_0x1e63c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E63C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63C0u;
        // 0x1e63c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e63c0) {
            ctx->pc = 0x1E63D8u;
            goto label_1e63d8;
        }
    }
    ctx->pc = 0x1E63C8u;
label_1e63c8:
    // 0x1e63c8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1e63cc:
    if (ctx->pc == 0x1E63CCu) {
        ctx->pc = 0x1E63CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63C8u;
        // 0x1e63cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63D0u;
        goto label_1e63d0;
    }
    ctx->pc = 0x1E63C8u;
    {
        const bool branch_taken_0x1e63c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E63CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63C8u;
        // 0x1e63cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e63c8) {
            ctx->pc = 0x1E63D8u;
            goto label_1e63d8;
        }
    }
    ctx->pc = 0x1E63D0u;
label_1e63d0:
    // 0x1e63d0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1e63d4:
    if (ctx->pc == 0x1E63D4u) {
        ctx->pc = 0x1E63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63D0u;
        // 0x1e63d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63D8u;
        goto label_1e63d8;
    }
    ctx->pc = 0x1E63D0u;
    {
        const bool branch_taken_0x1e63d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63D0u;
        // 0x1e63d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e63d0) {
            ctx->pc = 0x1E63E0u;
            goto label_1e63e0;
        }
    }
    ctx->pc = 0x1E63D8u;
label_1e63d8:
    // 0x1e63d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e63d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e63dc:
    // 0x1e63dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e63dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e63e0:
    // 0x1e63e0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1e63e4:
    if (ctx->pc == 0x1E63E4u) {
        ctx->pc = 0x1E63E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63E0u;
        // 0x1e63e4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63E8u;
        goto label_1e63e8;
    }
    ctx->pc = 0x1E63E0u;
    {
        const bool branch_taken_0x1e63e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E63E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63E0u;
        // 0x1e63e4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e63e0) {
            ctx->pc = 0x1E6400u;
            goto label_1e6400;
        }
    }
    ctx->pc = 0x1E63E8u;
label_1e63e8:
    // 0x1e63e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1e63ec:
    if (ctx->pc == 0x1E63ECu) {
        ctx->pc = 0x1E63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63E8u;
        // 0x1e63ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63F0u;
        goto label_1e63f0;
    }
    ctx->pc = 0x1E63E8u;
    {
        const bool branch_taken_0x1e63e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63E8u;
        // 0x1e63ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e63e8) {
            ctx->pc = 0x1E6410u;
            goto label_1e6410;
        }
    }
    ctx->pc = 0x1E63F0u;
label_1e63f0:
    // 0x1e63f0: 0xc1ff972  jal         func_7FE5C8
label_1e63f4:
    if (ctx->pc == 0x1E63F4u) {
        ctx->pc = 0x1E63F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63F0u;
        // 0x1e63f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E63F8u;
        goto label_1e63f8;
    }
    ctx->pc = 0x1E63F0u;
    SET_GPR_U32(ctx, 31, 0x1E63F8u);
    ctx->pc = 0x1E63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E63F0u;
    // 0x1e63f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E63F0u, 0x1E63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E63F8u;
label_1e63f8:
    // 0x1e63f8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1e63fc:
    if (ctx->pc == 0x1E63FCu) {
        ctx->pc = 0x1E63FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63F8u;
        // 0x1e63fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6400u;
        goto label_1e6400;
    }
    ctx->pc = 0x1E63F8u;
    {
        const bool branch_taken_0x1e63f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E63FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63F8u;
        // 0x1e63fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e63f8) {
            ctx->pc = 0x1E6410u;
            goto label_1e6410;
        }
    }
    ctx->pc = 0x1E6400u;
label_1e6400:
    // 0x1e6400: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e6404:
    if (ctx->pc == 0x1E6404u) {
        ctx->pc = 0x1E6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6400u;
        // 0x1e6404: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6408u;
        goto label_1e6408;
    }
    ctx->pc = 0x1E6400u;
    {
        const bool branch_taken_0x1e6400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6400u;
        // 0x1e6404: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6400) {
            ctx->pc = 0x1E6414u;
            goto label_1e6414;
        }
    }
    ctx->pc = 0x1E6408u;
label_1e6408:
    // 0x1e6408: 0xc1ff972  jal         func_7FE5C8
label_1e640c:
    if (ctx->pc == 0x1E640Cu) {
        ctx->pc = 0x1E640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6408u;
        // 0x1e640c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6410u;
        goto label_1e6410;
    }
    ctx->pc = 0x1E6408u;
    SET_GPR_U32(ctx, 31, 0x1E6410u);
    ctx->pc = 0x1E640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6408u;
    // 0x1e640c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E6408u, 0x1E6410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6410u;
label_1e6410:
    // 0x1e6410: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e6410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e6414:
    // 0x1e6414: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1e6414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1e6418:
    // 0x1e6418: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1e6418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1e641c:
    // 0x1e641c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1e641cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1e6420:
    // 0x1e6420: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1e6420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1e6424:
    // 0x1e6424: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1e6424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1e6428:
    // 0x1e6428: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e6428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1e642c:
    // 0x1e642c: 0x3e00008  jr          $ra
label_1e6430:
    if (ctx->pc == 0x1E6430u) {
        ctx->pc = 0x1E6430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E642Cu;
        // 0x1e6430: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6434u;
        goto label_1e6434;
    }
    ctx->pc = 0x1E642Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E642Cu;
        // 0x1e6430: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E642Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6434u;
label_1e6434:
    // 0x1e6434: 0x0  nop
    ctx->pc = 0x1e6434u;
    // NOP
}
