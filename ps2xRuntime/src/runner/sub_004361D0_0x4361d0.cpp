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

// Function: sub_004361D0
// Address: 0x4361d0 - 0x4363f0
void sub_004361D0_0x4361d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004361D0_0x4361d0");
#endif

    switch (ctx->pc) {
        case 0x4361d0u: goto label_4361d0;
        case 0x4361d4u: goto label_4361d4;
        case 0x4361d8u: goto label_4361d8;
        case 0x4361dcu: goto label_4361dc;
        case 0x4361e0u: goto label_4361e0;
        case 0x4361e4u: goto label_4361e4;
        case 0x4361e8u: goto label_4361e8;
        case 0x4361ecu: goto label_4361ec;
        case 0x4361f0u: goto label_4361f0;
        case 0x4361f4u: goto label_4361f4;
        case 0x4361f8u: goto label_4361f8;
        case 0x4361fcu: goto label_4361fc;
        case 0x436200u: goto label_436200;
        case 0x436204u: goto label_436204;
        case 0x436208u: goto label_436208;
        case 0x43620cu: goto label_43620c;
        case 0x436210u: goto label_436210;
        case 0x436214u: goto label_436214;
        case 0x436218u: goto label_436218;
        case 0x43621cu: goto label_43621c;
        case 0x436220u: goto label_436220;
        case 0x436224u: goto label_436224;
        case 0x436228u: goto label_436228;
        case 0x43622cu: goto label_43622c;
        case 0x436230u: goto label_436230;
        case 0x436234u: goto label_436234;
        case 0x436238u: goto label_436238;
        case 0x43623cu: goto label_43623c;
        case 0x436240u: goto label_436240;
        case 0x436244u: goto label_436244;
        case 0x436248u: goto label_436248;
        case 0x43624cu: goto label_43624c;
        case 0x436250u: goto label_436250;
        case 0x436254u: goto label_436254;
        case 0x436258u: goto label_436258;
        case 0x43625cu: goto label_43625c;
        case 0x436260u: goto label_436260;
        case 0x436264u: goto label_436264;
        case 0x436268u: goto label_436268;
        case 0x43626cu: goto label_43626c;
        case 0x436270u: goto label_436270;
        case 0x436274u: goto label_436274;
        case 0x436278u: goto label_436278;
        case 0x43627cu: goto label_43627c;
        case 0x436280u: goto label_436280;
        case 0x436284u: goto label_436284;
        case 0x436288u: goto label_436288;
        case 0x43628cu: goto label_43628c;
        case 0x436290u: goto label_436290;
        case 0x436294u: goto label_436294;
        case 0x436298u: goto label_436298;
        case 0x43629cu: goto label_43629c;
        case 0x4362a0u: goto label_4362a0;
        case 0x4362a4u: goto label_4362a4;
        case 0x4362a8u: goto label_4362a8;
        case 0x4362acu: goto label_4362ac;
        case 0x4362b0u: goto label_4362b0;
        case 0x4362b4u: goto label_4362b4;
        case 0x4362b8u: goto label_4362b8;
        case 0x4362bcu: goto label_4362bc;
        case 0x4362c0u: goto label_4362c0;
        case 0x4362c4u: goto label_4362c4;
        case 0x4362c8u: goto label_4362c8;
        case 0x4362ccu: goto label_4362cc;
        case 0x4362d0u: goto label_4362d0;
        case 0x4362d4u: goto label_4362d4;
        case 0x4362d8u: goto label_4362d8;
        case 0x4362dcu: goto label_4362dc;
        case 0x4362e0u: goto label_4362e0;
        case 0x4362e4u: goto label_4362e4;
        case 0x4362e8u: goto label_4362e8;
        case 0x4362ecu: goto label_4362ec;
        case 0x4362f0u: goto label_4362f0;
        case 0x4362f4u: goto label_4362f4;
        case 0x4362f8u: goto label_4362f8;
        case 0x4362fcu: goto label_4362fc;
        case 0x436300u: goto label_436300;
        case 0x436304u: goto label_436304;
        case 0x436308u: goto label_436308;
        case 0x43630cu: goto label_43630c;
        case 0x436310u: goto label_436310;
        case 0x436314u: goto label_436314;
        case 0x436318u: goto label_436318;
        case 0x43631cu: goto label_43631c;
        case 0x436320u: goto label_436320;
        case 0x436324u: goto label_436324;
        case 0x436328u: goto label_436328;
        case 0x43632cu: goto label_43632c;
        case 0x436330u: goto label_436330;
        case 0x436334u: goto label_436334;
        case 0x436338u: goto label_436338;
        case 0x43633cu: goto label_43633c;
        case 0x436340u: goto label_436340;
        case 0x436344u: goto label_436344;
        case 0x436348u: goto label_436348;
        case 0x43634cu: goto label_43634c;
        case 0x436350u: goto label_436350;
        case 0x436354u: goto label_436354;
        case 0x436358u: goto label_436358;
        case 0x43635cu: goto label_43635c;
        case 0x436360u: goto label_436360;
        case 0x436364u: goto label_436364;
        case 0x436368u: goto label_436368;
        case 0x43636cu: goto label_43636c;
        case 0x436370u: goto label_436370;
        case 0x436374u: goto label_436374;
        case 0x436378u: goto label_436378;
        case 0x43637cu: goto label_43637c;
        case 0x436380u: goto label_436380;
        case 0x436384u: goto label_436384;
        case 0x436388u: goto label_436388;
        case 0x43638cu: goto label_43638c;
        case 0x436390u: goto label_436390;
        case 0x436394u: goto label_436394;
        case 0x436398u: goto label_436398;
        case 0x43639cu: goto label_43639c;
        case 0x4363a0u: goto label_4363a0;
        case 0x4363a4u: goto label_4363a4;
        case 0x4363a8u: goto label_4363a8;
        case 0x4363acu: goto label_4363ac;
        case 0x4363b0u: goto label_4363b0;
        case 0x4363b4u: goto label_4363b4;
        case 0x4363b8u: goto label_4363b8;
        case 0x4363bcu: goto label_4363bc;
        case 0x4363c0u: goto label_4363c0;
        case 0x4363c4u: goto label_4363c4;
        case 0x4363c8u: goto label_4363c8;
        case 0x4363ccu: goto label_4363cc;
        case 0x4363d0u: goto label_4363d0;
        case 0x4363d4u: goto label_4363d4;
        case 0x4363d8u: goto label_4363d8;
        case 0x4363dcu: goto label_4363dc;
        case 0x4363e0u: goto label_4363e0;
        case 0x4363e4u: goto label_4363e4;
        case 0x4363e8u: goto label_4363e8;
        case 0x4363ecu: goto label_4363ec;
        default: break;
    }

    ctx->pc = 0x4361d0u;

label_4361d0:
    // 0x4361d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4361d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4361d4:
    // 0x4361d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4361d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_4361d8:
    // 0x4361d8: 0x244388e0  addiu       $v1, $v0, -0x7720
    ctx->pc = 0x4361d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936800));
label_4361dc:
    // 0x4361dc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4361dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4361e0:
    // 0x4361e0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_4361e4:
    if (ctx->pc == 0x4361E4u) {
        ctx->pc = 0x4361E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4361E0u;
        // 0x4361e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4361E8u;
        goto label_4361e8;
    }
    ctx->pc = 0x4361E0u;
    {
        const bool branch_taken_0x4361e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4361E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4361E0u;
        // 0x4361e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4361e0) {
            ctx->pc = 0x43622Cu;
            goto label_43622c;
        }
    }
    ctx->pc = 0x4361E8u;
label_4361e8:
    // 0x4361e8: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x4361e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4361ec:
    // 0x4361ec: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x4361ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_4361f0:
    // 0x4361f0: 0x34e7feff  ori         $a3, $a3, 0xFEFF
    ctx->pc = 0x4361f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65279);
label_4361f4:
    // 0x4361f4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x4361f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_4361f8:
    // 0x4361f8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_4361fc:
    if (ctx->pc == 0x4361FCu) {
        ctx->pc = 0x4361FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4361F8u;
        // 0x4361fc: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436200u;
        goto label_436200;
    }
    ctx->pc = 0x4361F8u;
    {
        const bool branch_taken_0x4361f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4361FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4361F8u;
        // 0x4361fc: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4361f8) {
            ctx->pc = 0x43620Cu;
            goto label_43620c;
        }
    }
    ctx->pc = 0x436200u;
label_436200:
    // 0x436200: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x436200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_436204:
    // 0x436204: 0x10000003  b           . + 4 + (0x3 << 2)
label_436208:
    if (ctx->pc == 0x436208u) {
        ctx->pc = 0x436208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436204u;
        // 0x436208: 0x471024  and         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43620Cu;
        goto label_43620c;
    }
    ctx->pc = 0x436204u;
    {
        const bool branch_taken_0x436204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436204u;
        // 0x436208: 0x471024  and         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436204) {
            ctx->pc = 0x436214u;
            goto label_436214;
        }
    }
    ctx->pc = 0x43620Cu;
label_43620c:
    // 0x43620c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x43620cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_436210:
    // 0x436210: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x436210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_436214:
    // 0x436214: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x436214u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
label_436218:
    // 0x436218: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x436218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_43621c:
    // 0x43621c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x43621cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_436220:
    // 0x436220: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x436220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_436224:
    // 0x436224: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_436228:
    if (ctx->pc == 0x436228u) {
        ctx->pc = 0x436228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436224u;
        // 0x436228: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43622Cu;
        goto label_43622c;
    }
    ctx->pc = 0x436224u;
    {
        const bool branch_taken_0x436224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x436228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436224u;
        // 0x436228: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436224) {
            ctx->pc = 0x4361F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4361f8;
        }
    }
    ctx->pc = 0x43622Cu;
label_43622c:
    // 0x43622c: 0x3e00008  jr          $ra
label_436230:
    if (ctx->pc == 0x436230u) {
        ctx->pc = 0x436234u;
        goto label_436234;
    }
    ctx->pc = 0x43622Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43622Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436234u;
label_436234:
    // 0x436234: 0x0  nop
    ctx->pc = 0x436234u;
    // NOP
label_436238:
    // 0x436238: 0x94820016  lhu         $v0, 0x16($a0)
    ctx->pc = 0x436238u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
label_43623c:
    // 0x43623c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x43623cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_436240:
    // 0x436240: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_436244:
    // 0x436244: 0x452818  mult        $a1, $v0, $a1
    ctx->pc = 0x436244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_436248:
    // 0x436248: 0x24638950  addiu       $v1, $v1, -0x76B0
    ctx->pc = 0x436248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936912));
label_43624c:
    // 0x43624c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x43624cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_436250:
    // 0x436250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x436250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_436254:
    // 0x436254: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x436254u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_436258:
    // 0x436258: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x436258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_43625c:
    // 0x43625c: 0xc4c20014  lwc1        $f2, 0x14($a2)
    ctx->pc = 0x43625cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_436260:
    // 0x436260: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x436260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_436264:
    // 0x436264: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x436264u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_436268:
    // 0x436268: 0xe4820024  swc1        $f2, 0x24($a0)
    ctx->pc = 0x436268u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_43626c:
    // 0x43626c: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x43626cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_436270:
    // 0x436270: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x436270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
label_436274:
    // 0x436274: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x436274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_436278:
    // 0x436278: 0xe4820030  swc1        $f2, 0x30($a0)
    ctx->pc = 0x436278u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
label_43627c:
    // 0x43627c: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x43627cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
label_436280:
    // 0x436280: 0xe4810038  swc1        $f1, 0x38($a0)
    ctx->pc = 0x436280u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
label_436284:
    // 0x436284: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x436284u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
label_436288:
    // 0x436288: 0xe481002c  swc1        $f1, 0x2C($a0)
    ctx->pc = 0x436288u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_43628c:
    // 0x43628c: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x43628cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
label_436290:
    // 0x436290: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x436290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
label_436294:
    // 0x436294: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x436294u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
label_436298:
    // 0x436298: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x436298u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
label_43629c:
    // 0x43629c: 0x3e00008  jr          $ra
label_4362a0:
    if (ctx->pc == 0x4362A0u) {
        ctx->pc = 0x4362A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43629Cu;
        // 0x4362a0: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4362A4u;
        goto label_4362a4;
    }
    ctx->pc = 0x43629Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4362A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43629Cu;
        // 0x4362a0: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43629Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4362A4u;
label_4362a4:
    // 0x4362a4: 0x0  nop
    ctx->pc = 0x4362a4u;
    // NOP
label_4362a8:
    // 0x4362a8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x4362a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4362ac:
    // 0x4362ac: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4362acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4362b0:
    // 0x4362b0: 0x95050016  lhu         $a1, 0x16($t0)
    ctx->pc = 0x4362b0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 22)));
label_4362b4:
    // 0x4362b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4362b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4362b8:
    // 0x4362b8: 0x24428964  addiu       $v0, $v0, -0x769C
    ctx->pc = 0x4362b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936932));
label_4362bc:
    // 0x4362bc: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4362bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
label_4362c0:
    // 0x4362c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4362c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4362c4:
    // 0x4362c4: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x4362c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4362c8:
    // 0x4362c8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x4362c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4362cc:
    // 0x4362cc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x4362ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4362d0:
    // 0x4362d0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4362d0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_4362d4:
    // 0x4362d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4362d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4362d8:
    // 0x4362d8: 0x0  nop
    ctx->pc = 0x4362d8u;
    // NOP
label_4362dc:
    // 0x4362dc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
label_4362e0:
    if (ctx->pc == 0x4362E0u) {
        ctx->pc = 0x4362E4u;
        goto label_4362e4;
    }
    ctx->pc = 0x4362DCu;
    {
        const bool branch_taken_0x4362dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4362dc) {
            ctx->pc = 0x436304u;
            goto label_436304;
        }
    }
    ctx->pc = 0x4362E4u;
label_4362e4:
    // 0x4362e4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x4362e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4362e8:
    // 0x4362e8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4362e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
label_4362ec:
    // 0x4362ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4362ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4362f0:
    // 0x4362f0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4362f0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_4362f4:
    // 0x4362f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4362f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4362f8:
    // 0x4362f8: 0x0  nop
    ctx->pc = 0x4362f8u;
    // NOP
label_4362fc:
    // 0x4362fc: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
label_436300:
    if (ctx->pc == 0x436300u) {
        ctx->pc = 0x436300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4362FCu;
        // 0x436300: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x436304u;
        goto label_436304;
    }
    ctx->pc = 0x4362FCu;
    {
        const bool branch_taken_0x4362fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4362fc) {
            ctx->pc = 0x436300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4362FCu;
            // 0x436300: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43632Cu;
            goto label_43632c;
        }
    }
    ctx->pc = 0x436304u;
label_436304:
    // 0x436304: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x436304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_436308:
    // 0x436308: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x436308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
label_43630c:
    // 0x43630c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x43630cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_436310:
    // 0x436310: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x436310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_436314:
    // 0x436314: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x436314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_436318:
    // 0x436318: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x436318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_43631c:
    // 0x43631c: 0x8d030018  lw          $v1, 0x18($t0)
    ctx->pc = 0x43631cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_436320:
    // 0x436320: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x436320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
label_436324:
    // 0x436324: 0xad030018  sw          $v1, 0x18($t0)
    ctx->pc = 0x436324u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 3));
label_436328:
    // 0x436328: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x436328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_43632c:
    // 0x43632c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43632cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_436330:
    // 0x436330: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x436330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_436334:
    // 0x436334: 0x24428950  addiu       $v0, $v0, -0x76B0
    ctx->pc = 0x436334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936912));
label_436338:
    // 0x436338: 0x24450014  addiu       $a1, $v0, 0x14
    ctx->pc = 0x436338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_43633c:
    // 0x43633c: 0x24460018  addiu       $a2, $v0, 0x18
    ctx->pc = 0x43633cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_436340:
    // 0x436340: 0x2447001c  addiu       $a3, $v0, 0x1C
    ctx->pc = 0x436340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
label_436344:
    // 0x436344: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x436344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_436348:
    // 0x436348: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x436348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_43634c:
    // 0x43634c: 0xc4610050  lwc1        $f1, 0x50($v1)
    ctx->pc = 0x43634cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_436350:
    // 0x436350: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x436350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_436354:
    // 0x436354: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x436354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_436358:
    // 0x436358: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x436358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_43635c:
    // 0x43635c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x43635cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_436360:
    // 0x436360: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x436360u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_436364:
    // 0x436364: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x436364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_436368:
    // 0x436368: 0xc4410054  lwc1        $f1, 0x54($v0)
    ctx->pc = 0x436368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_43636c:
    // 0x43636c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x43636cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_436370:
    // 0x436370: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x436370u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_436374:
    // 0x436374: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x436374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_436378:
    // 0x436378: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x436378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_43637c:
    // 0x43637c: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x43637cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_436380:
    // 0x436380: 0xe5000024  swc1        $f0, 0x24($t0)
    ctx->pc = 0x436380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 36), bits); }
label_436384:
    // 0x436384: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x436384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_436388:
    // 0x436388: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x436388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_43638c:
    // 0x43638c: 0xe5000028  swc1        $f0, 0x28($t0)
    ctx->pc = 0x43638cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 40), bits); }
label_436390:
    // 0x436390: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x436390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_436394:
    // 0x436394: 0xad020018  sw          $v0, 0x18($t0)
    ctx->pc = 0x436394u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 2));
label_436398:
    // 0x436398: 0x3e00008  jr          $ra
label_43639c:
    if (ctx->pc == 0x43639Cu) {
        ctx->pc = 0x43639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436398u;
        // 0x43639c: 0xe501002c  swc1        $f1, 0x2C($t0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 44), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363A0u;
        goto label_4363a0;
    }
    ctx->pc = 0x436398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436398u;
        // 0x43639c: 0xe501002c  swc1        $f1, 0x2C($t0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 44), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4363A0u;
label_4363a0:
    // 0x4363a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4363a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4363a4:
    // 0x4363a4: 0x8f830d04  lw          $v1, 0xD04($gp)
    ctx->pc = 0x4363a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3332)));
label_4363a8:
    // 0x4363a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4363a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4363ac:
    // 0x4363ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4363acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4363b0:
    // 0x4363b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_4363b4:
    if (ctx->pc == 0x4363B4u) {
        ctx->pc = 0x4363B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363B0u;
        // 0x4363b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363B8u;
        goto label_4363b8;
    }
    ctx->pc = 0x4363B0u;
    {
        const bool branch_taken_0x4363b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4363B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363B0u;
        // 0x4363b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4363b0) {
            ctx->pc = 0x4363D0u;
            goto label_4363d0;
        }
    }
    ctx->pc = 0x4363B8u;
label_4363b8:
    // 0x4363b8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4363b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4363bc:
    // 0x4363bc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x4363bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_4363c0:
    // 0x4363c0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_4363c4:
    if (ctx->pc == 0x4363C4u) {
        ctx->pc = 0x4363C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363C0u;
        // 0x4363c4: 0x96040016  lhu         $a0, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363C8u;
        goto label_4363c8;
    }
    ctx->pc = 0x4363C0u;
    {
        const bool branch_taken_0x4363c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4363c0) {
            ctx->pc = 0x4363C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4363C0u;
            // 0x4363c4: 0x96040016  lhu         $a0, 0x16($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4363D4u;
            goto label_4363d4;
        }
    }
    ctx->pc = 0x4363C8u;
label_4363c8:
    // 0x4363c8: 0x60f809  jalr        $v1
label_4363cc:
    if (ctx->pc == 0x4363CCu) {
        ctx->pc = 0x4363D0u;
        goto label_4363d0;
    }
    ctx->pc = 0x4363C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4363D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4363C8u, 0x4363D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4363D0u;
label_4363d0:
    // 0x4363d0: 0x96040016  lhu         $a0, 0x16($s0)
    ctx->pc = 0x4363d0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
label_4363d4:
    // 0x4363d4: 0xc10d8fc  jal         func_4363F0
label_4363d8:
    if (ctx->pc == 0x4363D8u) {
        ctx->pc = 0x4363D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363D4u;
        // 0x4363d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363DCu;
        goto label_4363dc;
    }
    ctx->pc = 0x4363D4u;
    SET_GPR_U32(ctx, 31, 0x4363DCu);
    ctx->pc = 0x4363D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4363D4u;
    // 0x4363d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4363F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4363F0u, 0x4363D4u, 0x4363DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4363DCu;
label_4363dc:
    // 0x4363dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4363dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4363e0:
    // 0x4363e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4363e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4363e4:
    // 0x4363e4: 0x3e00008  jr          $ra
label_4363e8:
    if (ctx->pc == 0x4363E8u) {
        ctx->pc = 0x4363E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363E4u;
        // 0x4363e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4363ECu;
        goto label_4363ec;
    }
    ctx->pc = 0x4363E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4363E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363E4u;
        // 0x4363e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4363E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4363ECu;
label_4363ec:
    // 0x4363ec: 0x0  nop
    ctx->pc = 0x4363ecu;
    // NOP
}
