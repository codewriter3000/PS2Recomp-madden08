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

// Function: FUN_007c61d8
// Address: 0x7c61d8 - 0x7c6410
void FUN_007c61d8_0x7c61d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c61d8_0x7c61d8");
#endif

    switch (ctx->pc) {
        case 0x7c61d8u: goto label_7c61d8;
        case 0x7c61dcu: goto label_7c61dc;
        case 0x7c61e0u: goto label_7c61e0;
        case 0x7c61e4u: goto label_7c61e4;
        case 0x7c61e8u: goto label_7c61e8;
        case 0x7c61ecu: goto label_7c61ec;
        case 0x7c61f0u: goto label_7c61f0;
        case 0x7c61f4u: goto label_7c61f4;
        case 0x7c61f8u: goto label_7c61f8;
        case 0x7c61fcu: goto label_7c61fc;
        case 0x7c6200u: goto label_7c6200;
        case 0x7c6204u: goto label_7c6204;
        case 0x7c6208u: goto label_7c6208;
        case 0x7c620cu: goto label_7c620c;
        case 0x7c6210u: goto label_7c6210;
        case 0x7c6214u: goto label_7c6214;
        case 0x7c6218u: goto label_7c6218;
        case 0x7c621cu: goto label_7c621c;
        case 0x7c6220u: goto label_7c6220;
        case 0x7c6224u: goto label_7c6224;
        case 0x7c6228u: goto label_7c6228;
        case 0x7c622cu: goto label_7c622c;
        case 0x7c6230u: goto label_7c6230;
        case 0x7c6234u: goto label_7c6234;
        case 0x7c6238u: goto label_7c6238;
        case 0x7c623cu: goto label_7c623c;
        case 0x7c6240u: goto label_7c6240;
        case 0x7c6244u: goto label_7c6244;
        case 0x7c6248u: goto label_7c6248;
        case 0x7c624cu: goto label_7c624c;
        case 0x7c6250u: goto label_7c6250;
        case 0x7c6254u: goto label_7c6254;
        case 0x7c6258u: goto label_7c6258;
        case 0x7c625cu: goto label_7c625c;
        case 0x7c6260u: goto label_7c6260;
        case 0x7c6264u: goto label_7c6264;
        case 0x7c6268u: goto label_7c6268;
        case 0x7c626cu: goto label_7c626c;
        case 0x7c6270u: goto label_7c6270;
        case 0x7c6274u: goto label_7c6274;
        case 0x7c6278u: goto label_7c6278;
        case 0x7c627cu: goto label_7c627c;
        case 0x7c6280u: goto label_7c6280;
        case 0x7c6284u: goto label_7c6284;
        case 0x7c6288u: goto label_7c6288;
        case 0x7c628cu: goto label_7c628c;
        case 0x7c6290u: goto label_7c6290;
        case 0x7c6294u: goto label_7c6294;
        case 0x7c6298u: goto label_7c6298;
        case 0x7c629cu: goto label_7c629c;
        case 0x7c62a0u: goto label_7c62a0;
        case 0x7c62a4u: goto label_7c62a4;
        case 0x7c62a8u: goto label_7c62a8;
        case 0x7c62acu: goto label_7c62ac;
        case 0x7c62b0u: goto label_7c62b0;
        case 0x7c62b4u: goto label_7c62b4;
        case 0x7c62b8u: goto label_7c62b8;
        case 0x7c62bcu: goto label_7c62bc;
        case 0x7c62c0u: goto label_7c62c0;
        case 0x7c62c4u: goto label_7c62c4;
        case 0x7c62c8u: goto label_7c62c8;
        case 0x7c62ccu: goto label_7c62cc;
        case 0x7c62d0u: goto label_7c62d0;
        case 0x7c62d4u: goto label_7c62d4;
        case 0x7c62d8u: goto label_7c62d8;
        case 0x7c62dcu: goto label_7c62dc;
        case 0x7c62e0u: goto label_7c62e0;
        case 0x7c62e4u: goto label_7c62e4;
        case 0x7c62e8u: goto label_7c62e8;
        case 0x7c62ecu: goto label_7c62ec;
        case 0x7c62f0u: goto label_7c62f0;
        case 0x7c62f4u: goto label_7c62f4;
        case 0x7c62f8u: goto label_7c62f8;
        case 0x7c62fcu: goto label_7c62fc;
        case 0x7c6300u: goto label_7c6300;
        case 0x7c6304u: goto label_7c6304;
        case 0x7c6308u: goto label_7c6308;
        case 0x7c630cu: goto label_7c630c;
        case 0x7c6310u: goto label_7c6310;
        case 0x7c6314u: goto label_7c6314;
        case 0x7c6318u: goto label_7c6318;
        case 0x7c631cu: goto label_7c631c;
        case 0x7c6320u: goto label_7c6320;
        case 0x7c6324u: goto label_7c6324;
        case 0x7c6328u: goto label_7c6328;
        case 0x7c632cu: goto label_7c632c;
        case 0x7c6330u: goto label_7c6330;
        case 0x7c6334u: goto label_7c6334;
        case 0x7c6338u: goto label_7c6338;
        case 0x7c633cu: goto label_7c633c;
        case 0x7c6340u: goto label_7c6340;
        case 0x7c6344u: goto label_7c6344;
        case 0x7c6348u: goto label_7c6348;
        case 0x7c634cu: goto label_7c634c;
        case 0x7c6350u: goto label_7c6350;
        case 0x7c6354u: goto label_7c6354;
        case 0x7c6358u: goto label_7c6358;
        case 0x7c635cu: goto label_7c635c;
        case 0x7c6360u: goto label_7c6360;
        case 0x7c6364u: goto label_7c6364;
        case 0x7c6368u: goto label_7c6368;
        case 0x7c636cu: goto label_7c636c;
        case 0x7c6370u: goto label_7c6370;
        case 0x7c6374u: goto label_7c6374;
        case 0x7c6378u: goto label_7c6378;
        case 0x7c637cu: goto label_7c637c;
        case 0x7c6380u: goto label_7c6380;
        case 0x7c6384u: goto label_7c6384;
        case 0x7c6388u: goto label_7c6388;
        case 0x7c638cu: goto label_7c638c;
        case 0x7c6390u: goto label_7c6390;
        case 0x7c6394u: goto label_7c6394;
        case 0x7c6398u: goto label_7c6398;
        case 0x7c639cu: goto label_7c639c;
        case 0x7c63a0u: goto label_7c63a0;
        case 0x7c63a4u: goto label_7c63a4;
        case 0x7c63a8u: goto label_7c63a8;
        case 0x7c63acu: goto label_7c63ac;
        case 0x7c63b0u: goto label_7c63b0;
        case 0x7c63b4u: goto label_7c63b4;
        case 0x7c63b8u: goto label_7c63b8;
        case 0x7c63bcu: goto label_7c63bc;
        case 0x7c63c0u: goto label_7c63c0;
        case 0x7c63c4u: goto label_7c63c4;
        case 0x7c63c8u: goto label_7c63c8;
        case 0x7c63ccu: goto label_7c63cc;
        case 0x7c63d0u: goto label_7c63d0;
        case 0x7c63d4u: goto label_7c63d4;
        case 0x7c63d8u: goto label_7c63d8;
        case 0x7c63dcu: goto label_7c63dc;
        case 0x7c63e0u: goto label_7c63e0;
        case 0x7c63e4u: goto label_7c63e4;
        case 0x7c63e8u: goto label_7c63e8;
        case 0x7c63ecu: goto label_7c63ec;
        case 0x7c63f0u: goto label_7c63f0;
        case 0x7c63f4u: goto label_7c63f4;
        case 0x7c63f8u: goto label_7c63f8;
        case 0x7c63fcu: goto label_7c63fc;
        case 0x7c6400u: goto label_7c6400;
        case 0x7c6404u: goto label_7c6404;
        case 0x7c6408u: goto label_7c6408;
        case 0x7c640cu: goto label_7c640c;
        default: break;
    }

    ctx->pc = 0x7c61d8u;

label_7c61d8:
    // 0x7c61d8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x7c61d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_7c61dc:
    // 0x7c61dc: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x7c61dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_7c61e0:
    // 0x7c61e0: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x7c61e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_7c61e4:
    // 0x7c61e4: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x7c61e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_7c61e8:
    // 0x7c61e8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x7c61e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_7c61ec:
    // 0x7c61ec: 0xc1f13ea  jal         func_7C4FA8
label_7c61f0:
    if (ctx->pc == 0x7C61F0u) {
        ctx->pc = 0x7C61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61ECu;
        // 0x7c61f0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C61F4u;
        goto label_7c61f4;
    }
    ctx->pc = 0x7C61ECu;
    SET_GPR_U32(ctx, 31, 0x7C61F4u);
    ctx->pc = 0x7C61F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C61ECu;
    // 0x7c61f0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C61ECu, 0x7C61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C61F4u;
label_7c61f4:
    // 0x7c61f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c61f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c61f8:
    // 0x7c61f8: 0x12200080  beqz        $s1, . + 4 + (0x80 << 2)
label_7c61fc:
    if (ctx->pc == 0x7C61FCu) {
        ctx->pc = 0x7C61FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61F8u;
        // 0x7c61fc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6200u;
        goto label_7c6200;
    }
    ctx->pc = 0x7C61F8u;
    {
        const bool branch_taken_0x7c61f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C61FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C61F8u;
        // 0x7c61fc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c61f8) {
            ctx->pc = 0x7C63FCu;
            goto label_7c63fc;
        }
    }
    ctx->pc = 0x7C6200u;
label_7c6200:
    // 0x7c6200: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7c6200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7c6204:
    // 0x7c6204: 0x5451007e  bnel        $v0, $s1, . + 4 + (0x7E << 2)
label_7c6208:
    if (ctx->pc == 0x7C6208u) {
        ctx->pc = 0x7C6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6204u;
        // 0x7c6208: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C620Cu;
        goto label_7c620c;
    }
    ctx->pc = 0x7C6204u;
    {
        const bool branch_taken_0x7c6204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x7c6204) {
            ctx->pc = 0x7C6208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6204u;
            // 0x7c6208: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6400u;
            goto label_7c6400;
        }
    }
    ctx->pc = 0x7C620Cu;
label_7c620c:
    // 0x7c620c: 0x8e2200ec  lw          $v0, 0xEC($s1)
    ctx->pc = 0x7c620cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_7c6210:
    // 0x7c6210: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7c6214:
    if (ctx->pc == 0x7C6214u) {
        ctx->pc = 0x7C6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6210u;
        // 0x7c6214: 0x262400f4  addiu       $a0, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6218u;
        goto label_7c6218;
    }
    ctx->pc = 0x7C6210u;
    {
        const bool branch_taken_0x7c6210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6210u;
        // 0x7c6214: 0x262400f4  addiu       $a0, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6210) {
            ctx->pc = 0x7C6254u;
            goto label_7c6254;
        }
    }
    ctx->pc = 0x7C6218u;
label_7c6218:
    // 0x7c6218: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x7c6218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7c621c:
    // 0x7c621c: 0x40f809  jalr        $v0
label_7c6220:
    if (ctx->pc == 0x7C6220u) {
        ctx->pc = 0x7C6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C621Cu;
        // 0x7c6220: 0x8f851c80  lw          $a1, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6224u;
        goto label_7c6224;
    }
    ctx->pc = 0x7C621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6224u);
        ctx->pc = 0x7C6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C621Cu;
        // 0x7c6220: 0x8f851c80  lw          $a1, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C621Cu, 0x7C6224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6224u;
label_7c6224:
    // 0x7c6224: 0x10000075  b           . + 4 + (0x75 << 2)
label_7c6228:
    if (ctx->pc == 0x7C6228u) {
        ctx->pc = 0x7C6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6224u;
        // 0x7c6228: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C622Cu;
        goto label_7c622c;
    }
    ctx->pc = 0x7C6224u;
    {
        const bool branch_taken_0x7c6224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6224u;
        // 0x7c6228: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6224) {
            ctx->pc = 0x7C63FCu;
            goto label_7c63fc;
        }
    }
    ctx->pc = 0x7C622Cu;
label_7c622c:
    // 0x7c622c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c622cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c6230:
    // 0x7c6230: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x7c6230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_7c6234:
    // 0x7c6234: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c6234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6238:
    // 0x7c6238: 0xc1eb8be  jal         func_7AE2F8
label_7c623c:
    if (ctx->pc == 0x7C623Cu) {
        ctx->pc = 0x7C623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6238u;
        // 0x7c623c: 0x73c03  sra         $a3, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6240u;
        goto label_7c6240;
    }
    ctx->pc = 0x7C6238u;
    SET_GPR_U32(ctx, 31, 0x7C6240u);
    ctx->pc = 0x7C623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6238u;
    // 0x7c623c: 0x73c03  sra         $a3, $a3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C6238u, 0x7C6240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6240u;
label_7c6240:
    // 0x7c6240: 0x1000004f  b           . + 4 + (0x4F << 2)
label_7c6244:
    if (ctx->pc == 0x7C6244u) {
        ctx->pc = 0x7C6244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6240u;
        // 0x7c6244: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6248u;
        goto label_7c6248;
    }
    ctx->pc = 0x7C6240u;
    {
        const bool branch_taken_0x7c6240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6240u;
        // 0x7c6244: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6240) {
            ctx->pc = 0x7C6380u;
            goto label_7c6380;
        }
    }
    ctx->pc = 0x7C6248u;
label_7c6248:
    // 0x7c6248: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c6248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c624c:
    // 0x7c624c: 0x10000049  b           . + 4 + (0x49 << 2)
label_7c6250:
    if (ctx->pc == 0x7C6250u) {
        ctx->pc = 0x7C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C624Cu;
        // 0x7c6250: 0x24a50648  addiu       $a1, $a1, 0x648 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6254u;
        goto label_7c6254;
    }
    ctx->pc = 0x7C624Cu;
    {
        const bool branch_taken_0x7c624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C624Cu;
        // 0x7c6250: 0x24a50648  addiu       $a1, $a1, 0x648 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c624c) {
            ctx->pc = 0x7C6374u;
            goto label_7c6374;
        }
    }
    ctx->pc = 0x7C6254u;
label_7c6254:
    // 0x7c6254: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7c6254u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_7c6258:
    // 0x7c6258: 0xc1f824e  jal         func_7E0938
label_7c625c:
    if (ctx->pc == 0x7C625Cu) {
        ctx->pc = 0x7C625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6258u;
        // 0x7c625c: 0x260485f8  addiu       $a0, $s0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6260u;
        goto label_7c6260;
    }
    ctx->pc = 0x7C6258u;
    SET_GPR_U32(ctx, 31, 0x7C6260u);
    ctx->pc = 0x7C625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6258u;
    // 0x7c625c: 0x260485f8  addiu       $a0, $s0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7C6258u, 0x7C6260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6260u;
label_7c6260:
    // 0x7c6260: 0x1000004f  b           . + 4 + (0x4F << 2)
label_7c6264:
    if (ctx->pc == 0x7C6264u) {
        ctx->pc = 0x7C6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6260u;
        // 0x7c6264: 0x2626fff4  addiu       $a2, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6268u;
        goto label_7c6268;
    }
    ctx->pc = 0x7C6260u;
    {
        const bool branch_taken_0x7c6260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6260u;
        // 0x7c6264: 0x2626fff4  addiu       $a2, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6260) {
            ctx->pc = 0x7C63A0u;
            goto label_7c63a0;
        }
    }
    ctx->pc = 0x7C6268u;
label_7c6268:
    // 0x7c6268: 0x94c70000  lhu         $a3, 0x0($a2)
    ctx->pc = 0x7c6268u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_7c626c:
    // 0x7c626c: 0x24e2fff4  addiu       $v0, $a3, -0xC
    ctx->pc = 0x7c626cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967284));
label_7c6270:
    // 0x7c6270: 0x2c4201f5  sltiu       $v0, $v0, 0x1F5
    ctx->pc = 0x7c6270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
label_7c6274:
    // 0x7c6274: 0x5040ffed  beql        $v0, $zero, . + 4 + (-0x13 << 2)
label_7c6278:
    if (ctx->pc == 0x7C6278u) {
        ctx->pc = 0x7C6278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6274u;
        // 0x7c6278: 0x73c00  sll         $a3, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C627Cu;
        goto label_7c627c;
    }
    ctx->pc = 0x7C6274u;
    {
        const bool branch_taken_0x7c6274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6274) {
            ctx->pc = 0x7C6278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6274u;
            // 0x7c6278: 0x73c00  sll         $a3, $a3, 16 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C622Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c622c;
        }
    }
    ctx->pc = 0x7C627Cu;
label_7c627c:
    // 0x7c627c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7c627cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7c6280:
    // 0x7c6280: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7c6280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7c6284:
    // 0x7c6284: 0x5443fff0  bnel        $v0, $v1, . + 4 + (-0x10 << 2)
label_7c6288:
    if (ctx->pc == 0x7C6288u) {
        ctx->pc = 0x7C6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6284u;
        // 0x7c6288: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C628Cu;
        goto label_7c628c;
    }
    ctx->pc = 0x7C6284u;
    {
        const bool branch_taken_0x7c6284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7c6284) {
            ctx->pc = 0x7C6288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6284u;
            // 0x7c6288: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6248;
        }
    }
    ctx->pc = 0x7C628Cu;
label_7c628c:
    // 0x7c628c: 0x54a00042  bnel        $a1, $zero, . + 4 + (0x42 << 2)
label_7c6290:
    if (ctx->pc == 0x7C6290u) {
        ctx->pc = 0x7C6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C628Cu;
        // 0x7c6290: 0x85420004  lh          $v0, 0x4($t2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6294u;
        goto label_7c6294;
    }
    ctx->pc = 0x7C628Cu;
    {
        const bool branch_taken_0x7c628c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c628c) {
            ctx->pc = 0x7C6290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C628Cu;
            // 0x7c6290: 0x85420004  lh          $v0, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6398u;
            goto label_7c6398;
        }
    }
    ctx->pc = 0x7C6294u;
label_7c6294:
    // 0x7c6294: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7c6294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_7c6298:
    // 0x7c6298: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x7c6298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_7c629c:
    // 0x7c629c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7c62a0:
    if (ctx->pc == 0x7C62A0u) {
        ctx->pc = 0x7C62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C629Cu;
        // 0x7c62a0: 0x24c7000c  addiu       $a3, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62A4u;
        goto label_7c62a4;
    }
    ctx->pc = 0x7C629Cu;
    {
        const bool branch_taken_0x7c629c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C629Cu;
        // 0x7c62a0: 0x24c7000c  addiu       $a3, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c629c) {
            ctx->pc = 0x7C62C0u;
            goto label_7c62c0;
        }
    }
    ctx->pc = 0x7C62A4u;
label_7c62a4:
    // 0x7c62a4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7c62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7c62a8:
    // 0x7c62a8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7c62a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c62ac:
    // 0x7c62ac: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_7c62b0:
    if (ctx->pc == 0x7C62B0u) {
        ctx->pc = 0x7C62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62ACu;
        // 0x7c62b0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62B4u;
        goto label_7c62b4;
    }
    ctx->pc = 0x7C62ACu;
    {
        const bool branch_taken_0x7c62ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c62ac) {
            ctx->pc = 0x7C62B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C62ACu;
            // 0x7c62b0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C62C4u;
            goto label_7c62c4;
        }
    }
    ctx->pc = 0x7C62B4u;
label_7c62b4:
    // 0x7c62b4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x7c62b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_7c62b8:
    // 0x7c62b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7c62bc:
    if (ctx->pc == 0x7C62BCu) {
        ctx->pc = 0x7C62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62B8u;
        // 0x7c62bc: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62C0u;
        goto label_7c62c0;
    }
    ctx->pc = 0x7C62B8u;
    {
        const bool branch_taken_0x7c62b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c62b8) {
            ctx->pc = 0x7C62BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C62B8u;
            // 0x7c62bc: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C62D0u;
            goto label_7c62d0;
        }
    }
    ctx->pc = 0x7C62C0u;
label_7c62c0:
    // 0x7c62c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c62c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c62c4:
    // 0x7c62c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c62c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c62c8:
    // 0x7c62c8: 0x1000002a  b           . + 4 + (0x2A << 2)
label_7c62cc:
    if (ctx->pc == 0x7C62CCu) {
        ctx->pc = 0x7C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62C8u;
        // 0x7c62cc: 0x24a50680  addiu       $a1, $a1, 0x680 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62D0u;
        goto label_7c62d0;
    }
    ctx->pc = 0x7C62C8u;
    {
        const bool branch_taken_0x7c62c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62C8u;
        // 0x7c62cc: 0x24a50680  addiu       $a1, $a1, 0x680 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c62c8) {
            ctx->pc = 0x7C6374u;
            goto label_7c6374;
        }
    }
    ctx->pc = 0x7C62D0u;
label_7c62d0:
    // 0x7c62d0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x7c62d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_7c62d4:
    // 0x7c62d4: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x7c62d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7c62d8:
    // 0x7c62d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7c62dc:
    if (ctx->pc == 0x7C62DCu) {
        ctx->pc = 0x7C62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62D8u;
        // 0x7c62dc: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62E0u;
        goto label_7c62e0;
    }
    ctx->pc = 0x7C62D8u;
    {
        const bool branch_taken_0x7c62d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62D8u;
        // 0x7c62dc: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c62d8) {
            ctx->pc = 0x7C62FCu;
            goto label_7c62fc;
        }
    }
    ctx->pc = 0x7C62E0u;
label_7c62e0:
    // 0x7c62e0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7c62e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7c62e4:
    // 0x7c62e4: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7c62e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c62e8:
    // 0x7c62e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7c62ec:
    if (ctx->pc == 0x7C62ECu) {
        ctx->pc = 0x7C62ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62E8u;
        // 0x7c62ec: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62F0u;
        goto label_7c62f0;
    }
    ctx->pc = 0x7C62E8u;
    {
        const bool branch_taken_0x7c62e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C62ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62E8u;
        // 0x7c62ec: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c62e8) {
            ctx->pc = 0x7C62FCu;
            goto label_7c62fc;
        }
    }
    ctx->pc = 0x7C62F0u;
label_7c62f0:
    // 0x7c62f0: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x7c62f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_7c62f4:
    // 0x7c62f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7c62f8:
    if (ctx->pc == 0x7C62F8u) {
        ctx->pc = 0x7C62F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C62F4u;
        // 0x7c62f8: 0x8ce30008  lw          $v1, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C62FCu;
        goto label_7c62fc;
    }
    ctx->pc = 0x7C62F4u;
    {
        const bool branch_taken_0x7c62f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c62f4) {
            ctx->pc = 0x7C62F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C62F4u;
            // 0x7c62f8: 0x8ce30008  lw          $v1, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C630Cu;
            goto label_7c630c;
        }
    }
    ctx->pc = 0x7C62FCu;
label_7c62fc:
    // 0x7c62fc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c62fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c6300:
    // 0x7c6300: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c6300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6304:
    // 0x7c6304: 0x1000001b  b           . + 4 + (0x1B << 2)
label_7c6308:
    if (ctx->pc == 0x7C6308u) {
        ctx->pc = 0x7C6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6304u;
        // 0x7c6308: 0x24a506b8  addiu       $a1, $a1, 0x6B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C630Cu;
        goto label_7c630c;
    }
    ctx->pc = 0x7C6304u;
    {
        const bool branch_taken_0x7c6304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6304u;
        // 0x7c6308: 0x24a506b8  addiu       $a1, $a1, 0x6B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6304) {
            ctx->pc = 0x7C6374u;
            goto label_7c6374;
        }
    }
    ctx->pc = 0x7C630Cu;
label_7c630c:
    // 0x7c630c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_7c6310:
    if (ctx->pc == 0x7C6310u) {
        ctx->pc = 0x7C6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C630Cu;
        // 0x7c6310: 0x65102b  sltu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6314u;
        goto label_7c6314;
    }
    ctx->pc = 0x7C630Cu;
    {
        const bool branch_taken_0x7c630c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C630Cu;
        // 0x7c6310: 0x65102b  sltu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c630c) {
            ctx->pc = 0x7C6340u;
            goto label_7c6340;
        }
    }
    ctx->pc = 0x7C6314u;
label_7c6314:
    // 0x7c6314: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_7c6318:
    if (ctx->pc == 0x7C6318u) {
        ctx->pc = 0x7C6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6314u;
        // 0x7c6318: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C631Cu;
        goto label_7c631c;
    }
    ctx->pc = 0x7C6314u;
    {
        const bool branch_taken_0x7c6314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6314u;
        // 0x7c6318: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6314) {
            ctx->pc = 0x7C6334u;
            goto label_7c6334;
        }
    }
    ctx->pc = 0x7C631Cu;
label_7c631c:
    // 0x7c631c: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7c631cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c6320:
    // 0x7c6320: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7c6324:
    if (ctx->pc == 0x7C6324u) {
        ctx->pc = 0x7C6328u;
        goto label_7c6328;
    }
    ctx->pc = 0x7C6320u;
    {
        const bool branch_taken_0x7c6320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6320) {
            ctx->pc = 0x7C6334u;
            goto label_7c6334;
        }
    }
    ctx->pc = 0x7C6328u;
label_7c6328:
    // 0x7c6328: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x7c6328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_7c632c:
    // 0x7c632c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7c6330:
    if (ctx->pc == 0x7C6330u) {
        ctx->pc = 0x7C6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C632Cu;
        // 0x7c6330: 0x8ce3000c  lw          $v1, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6334u;
        goto label_7c6334;
    }
    ctx->pc = 0x7C632Cu;
    {
        const bool branch_taken_0x7c632c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c632c) {
            ctx->pc = 0x7C6330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C632Cu;
            // 0x7c6330: 0x8ce3000c  lw          $v1, 0xC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6344u;
            goto label_7c6344;
        }
    }
    ctx->pc = 0x7C6334u;
label_7c6334:
    // 0x7c6334: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c6334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6338:
    // 0x7c6338: 0x1000000e  b           . + 4 + (0xE << 2)
label_7c633c:
    if (ctx->pc == 0x7C633Cu) {
        ctx->pc = 0x7C633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6338u;
        // 0x7c633c: 0x24a506f0  addiu       $a1, $a1, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6340u;
        goto label_7c6340;
    }
    ctx->pc = 0x7C6338u;
    {
        const bool branch_taken_0x7c6338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6338u;
        // 0x7c633c: 0x24a506f0  addiu       $a1, $a1, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6338) {
            ctx->pc = 0x7C6374u;
            goto label_7c6374;
        }
    }
    ctx->pc = 0x7C6340u;
label_7c6340:
    // 0x7c6340: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x7c6340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_7c6344:
    // 0x7c6344: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_7c6348:
    if (ctx->pc == 0x7C6348u) {
        ctx->pc = 0x7C6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6344u;
        // 0x7c6348: 0x69102b  sltu        $v0, $v1, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C634Cu;
        goto label_7c634c;
    }
    ctx->pc = 0x7C6344u;
    {
        const bool branch_taken_0x7c6344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6344u;
        // 0x7c6348: 0x69102b  sltu        $v0, $v1, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6344) {
            ctx->pc = 0x7C6394u;
            goto label_7c6394;
        }
    }
    ctx->pc = 0x7C634Cu;
label_7c634c:
    // 0x7c634c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_7c6350:
    if (ctx->pc == 0x7C6350u) {
        ctx->pc = 0x7C6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C634Cu;
        // 0x7c6350: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6354u;
        goto label_7c6354;
    }
    ctx->pc = 0x7C634Cu;
    {
        const bool branch_taken_0x7c634c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C634Cu;
        // 0x7c6350: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c634c) {
            ctx->pc = 0x7C636Cu;
            goto label_7c636c;
        }
    }
    ctx->pc = 0x7C6354u;
label_7c6354:
    // 0x7c6354: 0x103102b  sltu        $v0, $t0, $v1
    ctx->pc = 0x7c6354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c6358:
    // 0x7c6358: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7c635c:
    if (ctx->pc == 0x7C635Cu) {
        ctx->pc = 0x7C635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6358u;
        // 0x7c635c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6360u;
        goto label_7c6360;
    }
    ctx->pc = 0x7C6358u;
    {
        const bool branch_taken_0x7c6358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6358u;
        // 0x7c635c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6358) {
            ctx->pc = 0x7C6370u;
            goto label_7c6370;
        }
    }
    ctx->pc = 0x7C6360u;
label_7c6360:
    // 0x7c6360: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x7c6360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_7c6364:
    // 0x7c6364: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_7c6368:
    if (ctx->pc == 0x7C6368u) {
        ctx->pc = 0x7C6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6364u;
        // 0x7c6368: 0x85420004  lh          $v0, 0x4($t2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C636Cu;
        goto label_7c636c;
    }
    ctx->pc = 0x7C6364u;
    {
        const bool branch_taken_0x7c6364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6364) {
            ctx->pc = 0x7C6368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6364u;
            // 0x7c6368: 0x85420004  lh          $v0, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6398u;
            goto label_7c6398;
        }
    }
    ctx->pc = 0x7C636Cu;
label_7c636c:
    // 0x7c636c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c636cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6370:
    // 0x7c6370: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x7c6370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_7c6374:
    // 0x7c6374: 0xc1eb8be  jal         func_7AE2F8
label_7c6378:
    if (ctx->pc == 0x7C6378u) {
        ctx->pc = 0x7C637Cu;
        goto label_7c637c;
    }
    ctx->pc = 0x7C6374u;
    SET_GPR_U32(ctx, 31, 0x7C637Cu);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C6374u, 0x7C637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C637Cu;
label_7c637c:
    // 0x7c637c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c637cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c6380:
    // 0x7c6380: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7c6380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c6384:
    // 0x7c6384: 0xc1f1b78  jal         func_7C6DE0
label_7c6388:
    if (ctx->pc == 0x7C6388u) {
        ctx->pc = 0x7C6388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6384u;
        // 0x7c6388: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C638Cu;
        goto label_7c638c;
    }
    ctx->pc = 0x7C6384u;
    SET_GPR_U32(ctx, 31, 0x7C638Cu);
    ctx->pc = 0x7C6388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6384u;
    // 0x7c6388: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DE0u, 0x7C6384u, 0x7C638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C638Cu;
label_7c638c:
    // 0x7c638c: 0x10000018  b           . + 4 + (0x18 << 2)
label_7c6390:
    if (ctx->pc == 0x7C6390u) {
        ctx->pc = 0x7C6394u;
        goto label_7c6394;
    }
    ctx->pc = 0x7C638Cu;
    {
        const bool branch_taken_0x7c638c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c638c) {
            ctx->pc = 0x7C63F0u;
            goto label_7c63f0;
        }
    }
    ctx->pc = 0x7C6394u;
label_7c6394:
    // 0x7c6394: 0x85420004  lh          $v0, 0x4($t2)
    ctx->pc = 0x7c6394u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
label_7c6398:
    // 0x7c6398: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x7c6398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_7c639c:
    // 0x7c639c: 0x2446fff8  addiu       $a2, $v0, -0x8
    ctx->pc = 0x7c639cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7c63a0:
    // 0x7c63a0: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x7c63a0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_7c63a4:
    // 0x7c63a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7c63a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7c63a8:
    // 0x7c63a8: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
label_7c63ac:
    if (ctx->pc == 0x7C63ACu) {
        ctx->pc = 0x7C63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63A8u;
        // 0x7c63ac: 0x24c40008  addiu       $a0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63B0u;
        goto label_7c63b0;
    }
    ctx->pc = 0x7C63A8u;
    {
        const bool branch_taken_0x7c63a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63A8u;
        // 0x7c63ac: 0x24c40008  addiu       $a0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c63a8) {
            ctx->pc = 0x7C63F0u;
            goto label_7c63f0;
        }
    }
    ctx->pc = 0x7C63B0u;
label_7c63b0:
    // 0x7c63b0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7c63b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7c63b4:
    // 0x7c63b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c63b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c63b8:
    // 0x7c63b8: 0x1064ffab  beq         $v1, $a0, . + 4 + (-0x55 << 2)
label_7c63bc:
    if (ctx->pc == 0x7C63BCu) {
        ctx->pc = 0x7C63BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63B8u;
        // 0x7c63bc: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63C0u;
        goto label_7c63c0;
    }
    ctx->pc = 0x7C63B8u;
    {
        const bool branch_taken_0x7c63b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7C63BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63B8u;
        // 0x7c63bc: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c63b8) {
            ctx->pc = 0x7C6268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6268;
        }
    }
    ctx->pc = 0x7C63C0u;
label_7c63c0:
    // 0x7c63c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c63c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c63c4:
    // 0x7c63c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c63c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c63c8:
    // 0x7c63c8: 0xc1eb8be  jal         func_7AE2F8
label_7c63cc:
    if (ctx->pc == 0x7C63CCu) {
        ctx->pc = 0x7C63CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63C8u;
        // 0x7c63cc: 0x24a505d8  addiu       $a1, $a1, 0x5D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63D0u;
        goto label_7c63d0;
    }
    ctx->pc = 0x7C63C8u;
    SET_GPR_U32(ctx, 31, 0x7C63D0u);
    ctx->pc = 0x7C63CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C63C8u;
    // 0x7c63cc: 0x24a505d8  addiu       $a1, $a1, 0x5D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C63C8u, 0x7C63D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C63D0u;
label_7c63d0:
    // 0x7c63d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c63d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c63d4:
    // 0x7c63d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7c63d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c63d8:
    // 0x7c63d8: 0xc1f1b78  jal         func_7C6DE0
label_7c63dc:
    if (ctx->pc == 0x7C63DCu) {
        ctx->pc = 0x7C63DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63D8u;
        // 0x7c63dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63E0u;
        goto label_7c63e0;
    }
    ctx->pc = 0x7C63D8u;
    SET_GPR_U32(ctx, 31, 0x7C63E0u);
    ctx->pc = 0x7C63DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C63D8u;
    // 0x7c63dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DE0u, 0x7C63D8u, 0x7C63E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C63E0u;
label_7c63e0:
    // 0x7c63e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c63e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c63e4:
    // 0x7c63e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c63e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c63e8:
    // 0x7c63e8: 0xc1f1b78  jal         func_7C6DE0
label_7c63ec:
    if (ctx->pc == 0x7C63ECu) {
        ctx->pc = 0x7C63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63E8u;
        // 0x7c63ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63F0u;
        goto label_7c63f0;
    }
    ctx->pc = 0x7C63E8u;
    SET_GPR_U32(ctx, 31, 0x7C63F0u);
    ctx->pc = 0x7C63ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C63E8u;
    // 0x7c63ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DE0u, 0x7C63E8u, 0x7C63F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C63F0u;
label_7c63f0:
    // 0x7c63f0: 0xc1f8272  jal         func_7E09C8
label_7c63f4:
    if (ctx->pc == 0x7C63F4u) {
        ctx->pc = 0x7C63F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C63F0u;
        // 0x7c63f4: 0x260485f8  addiu       $a0, $s0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C63F8u;
        goto label_7c63f8;
    }
    ctx->pc = 0x7C63F0u;
    SET_GPR_U32(ctx, 31, 0x7C63F8u);
    ctx->pc = 0x7C63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C63F0u;
    // 0x7c63f4: 0x260485f8  addiu       $a0, $s0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C63F0u, 0x7C63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C63F8u;
label_7c63f8:
    // 0x7c63f8: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x7c63f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7c63fc:
    // 0x7c63fc: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x7c63fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_7c6400:
    // 0x7c6400: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x7c6400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_7c6404:
    // 0x7c6404: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x7c6404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_7c6408:
    // 0x7c6408: 0x3e00008  jr          $ra
label_7c640c:
    if (ctx->pc == 0x7C640Cu) {
        ctx->pc = 0x7C640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6408u;
        // 0x7c640c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6410u;
        goto label_fallthrough_0x7c6408;
    }
    ctx->pc = 0x7C6408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6408u;
        // 0x7c640c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c6408:
    ctx->pc = 0x7C6410u;
}
