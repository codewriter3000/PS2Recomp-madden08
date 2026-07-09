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

// Function: sub_00411178
// Address: 0x411178 - 0x411408
void sub_00411178_0x411178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00411178_0x411178");
#endif

    switch (ctx->pc) {
        case 0x4111b4u: goto label_4111b4;
        default: break;
    }

    ctx->pc = 0x411178u;

    // 0x411178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x411178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41117c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41117cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x411180: 0x24a54898  addiu       $a1, $a1, 0x4898
    ctx->pc = 0x411180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18584));
    // 0x411184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x411184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411188: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41118c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x41118cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x411190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x411190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x411194: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x411194u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x411198: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x411198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x41119c: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x41119cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x4111a0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x4111a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x4111a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4111a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4111a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4111a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4111ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4111ACu;
    SET_GPR_U32(ctx, 31, 0x4111B4u);
    ctx->pc = 0x4111B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4111ACu;
    // 0x4111b0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4111ACu, 0x4111B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4111B4u;
label_4111b4:
    // 0x4111b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4111b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4111b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4111b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4111bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4111bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4111c0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x4111c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4111c4: 0x82100a  movz        $v0, $a0, $v0
    ctx->pc = 0x4111c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x4111c8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x4111c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4111cc: 0x83180a  movz        $v1, $a0, $v1
    ctx->pc = 0x4111ccu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x4111d0: 0x85280a  movz        $a1, $a0, $a1
    ctx->pc = 0x4111d0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x4111d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4111d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4111d8: 0x86300a  movz        $a2, $a0, $a2
    ctx->pc = 0x4111d8u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x4111dc: 0x8f870930  lw          $a3, 0x930($gp)
    ctx->pc = 0x4111dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x4111e0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x4111e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x4111e4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x4111e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4111e8: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x4111e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x4111ec: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4111ECu;
    {
        const bool branch_taken_0x4111ec = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4111F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4111ECu;
        // 0x4111f0: 0xafa6000c  sw          $a2, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4111ec) {
            ctx->pc = 0x411208u;
            goto label_411208;
        }
    }
    ctx->pc = 0x4111F4u;
    // 0x4111f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4111f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4111f8: 0x0  nop
    ctx->pc = 0x4111f8u;
    // NOP
    // 0x4111fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4111fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x411200: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x411200u;
    {
        const bool branch_taken_0x411200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411200u;
        // 0x411204: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411200) {
            ctx->pc = 0x411228u;
            goto label_411228;
        }
    }
    ctx->pc = 0x411208u;
label_411208:
    // 0x411208: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x411208u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x41120c: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x41120cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x411210: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x411210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x411214: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x411214u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x411218: 0x0  nop
    ctx->pc = 0x411218u;
    // NOP
    // 0x41121c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x41121cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x411220: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x411220u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x411224: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x411224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_411228:
    // 0x411228: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x411228u;
    {
        const bool branch_taken_0x411228 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x41122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411228u;
        // 0x41122c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411228) {
            ctx->pc = 0x411244u;
            goto label_411244;
        }
    }
    ctx->pc = 0x411230u;
    // 0x411230: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x411230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x411234: 0x0  nop
    ctx->pc = 0x411234u;
    // NOP
    // 0x411238: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x411238u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41123c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x41123Cu;
    {
        const bool branch_taken_0x41123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41123c) {
            ctx->pc = 0x41125Cu;
            goto label_41125c;
        }
    }
    ctx->pc = 0x411244u;
label_411244:
    // 0x411244: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x411244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x411248: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x411248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x41124c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41124cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x411250: 0x0  nop
    ctx->pc = 0x411250u;
    // NOP
    // 0x411254: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x411254u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x411258: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x411258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_41125c:
    // 0x41125c: 0x0  nop
    ctx->pc = 0x41125cu;
    // NOP
    // 0x411260: 0x0  nop
    ctx->pc = 0x411260u;
    // NOP
    // 0x411264: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x411264u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x411268: 0x8f840930  lw          $a0, 0x930($gp)
    ctx->pc = 0x411268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x41126c: 0xe4e00064  swc1        $f0, 0x64($a3)
    ctx->pc = 0x41126cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 100), bits); }
    // 0x411270: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x411270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x411274: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x411274u;
    {
        const bool branch_taken_0x411274 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x411278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411274u;
        // 0x411278: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411274) {
            ctx->pc = 0x411290u;
            goto label_411290;
        }
    }
    ctx->pc = 0x41127Cu;
    // 0x41127c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x41127cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x411280: 0x0  nop
    ctx->pc = 0x411280u;
    // NOP
    // 0x411284: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x411284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x411288: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x411288u;
    {
        const bool branch_taken_0x411288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411288u;
        // 0x41128c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411288) {
            ctx->pc = 0x4112ACu;
            goto label_4112ac;
        }
    }
    ctx->pc = 0x411290u;
label_411290:
    // 0x411290: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x411290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x411294: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x411294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x411298: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x411298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41129c: 0x0  nop
    ctx->pc = 0x41129cu;
    // NOP
    // 0x4112a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4112a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4112a4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4112a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x4112a8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x4112a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4112ac:
    // 0x4112ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4112ACu;
    {
        const bool branch_taken_0x4112ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4112B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4112ACu;
        // 0x4112b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4112ac) {
            ctx->pc = 0x4112C8u;
            goto label_4112c8;
        }
    }
    ctx->pc = 0x4112B4u;
    // 0x4112b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4112b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4112b8: 0x0  nop
    ctx->pc = 0x4112b8u;
    // NOP
    // 0x4112bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4112bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4112c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4112C0u;
    {
        const bool branch_taken_0x4112c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4112c0) {
            ctx->pc = 0x4112E0u;
            goto label_4112e0;
        }
    }
    ctx->pc = 0x4112C8u;
label_4112c8:
    // 0x4112c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4112c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4112cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4112ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4112d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4112d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4112d4: 0x0  nop
    ctx->pc = 0x4112d4u;
    // NOP
    // 0x4112d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4112d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4112dc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4112dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4112e0:
    // 0x4112e0: 0x0  nop
    ctx->pc = 0x4112e0u;
    // NOP
    // 0x4112e4: 0x0  nop
    ctx->pc = 0x4112e4u;
    // NOP
    // 0x4112e8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x4112e8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x4112ec: 0x8f850930  lw          $a1, 0x930($gp)
    ctx->pc = 0x4112ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x4112f0: 0xe4800068  swc1        $f0, 0x68($a0)
    ctx->pc = 0x4112f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x4112f4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x4112f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4112f8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4112F8u;
    {
        const bool branch_taken_0x4112f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4112FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4112F8u;
        // 0x4112fc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4112f8) {
            ctx->pc = 0x411314u;
            goto label_411314;
        }
    }
    ctx->pc = 0x411300u;
    // 0x411300: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x411300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x411304: 0x0  nop
    ctx->pc = 0x411304u;
    // NOP
    // 0x411308: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x411308u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x41130c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41130Cu;
    {
        const bool branch_taken_0x41130c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41130Cu;
        // 0x411310: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41130c) {
            ctx->pc = 0x411330u;
            goto label_411330;
        }
    }
    ctx->pc = 0x411314u;
label_411314:
    // 0x411314: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x411314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x411318: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x411318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x41131c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x41131cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x411320: 0x0  nop
    ctx->pc = 0x411320u;
    // NOP
    // 0x411324: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x411324u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x411328: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x411328u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x41132c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x41132cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_411330:
    // 0x411330: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x411330u;
    {
        const bool branch_taken_0x411330 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x411334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411330u;
        // 0x411334: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411330) {
            ctx->pc = 0x41134Cu;
            goto label_41134c;
        }
    }
    ctx->pc = 0x411338u;
    // 0x411338: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x411338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41133c: 0x0  nop
    ctx->pc = 0x41133cu;
    // NOP
    // 0x411340: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x411340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x411344: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x411344u;
    {
        const bool branch_taken_0x411344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x411344) {
            ctx->pc = 0x411364u;
            goto label_411364;
        }
    }
    ctx->pc = 0x41134Cu;
label_41134c:
    // 0x41134c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x41134cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x411350: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x411350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x411354: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x411354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x411358: 0x0  nop
    ctx->pc = 0x411358u;
    // NOP
    // 0x41135c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41135cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x411360: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x411360u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_411364:
    // 0x411364: 0x0  nop
    ctx->pc = 0x411364u;
    // NOP
    // 0x411368: 0x0  nop
    ctx->pc = 0x411368u;
    // NOP
    // 0x41136c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x41136cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x411370: 0x8f840930  lw          $a0, 0x930($gp)
    ctx->pc = 0x411370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411374: 0xe4a0006c  swc1        $f0, 0x6C($a1)
    ctx->pc = 0x411374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 108), bits); }
    // 0x411378: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x411378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41137c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41137Cu;
    {
        const bool branch_taken_0x41137c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x411380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41137Cu;
        // 0x411380: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41137c) {
            ctx->pc = 0x411398u;
            goto label_411398;
        }
    }
    ctx->pc = 0x411384u;
    // 0x411384: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x411384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x411388: 0x0  nop
    ctx->pc = 0x411388u;
    // NOP
    // 0x41138c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x41138cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x411390: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x411390u;
    {
        const bool branch_taken_0x411390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411390u;
        // 0x411394: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411390) {
            ctx->pc = 0x4113B4u;
            goto label_4113b4;
        }
    }
    ctx->pc = 0x411398u;
label_411398:
    // 0x411398: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x411398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x41139c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x41139cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4113a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4113a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4113a4: 0x0  nop
    ctx->pc = 0x4113a4u;
    // NOP
    // 0x4113a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4113a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4113ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4113acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x4113b0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x4113b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_4113b4:
    // 0x4113b4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4113B4u;
    {
        const bool branch_taken_0x4113b4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4113B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4113B4u;
        // 0x4113b8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4113b4) {
            ctx->pc = 0x4113D0u;
            goto label_4113d0;
        }
    }
    ctx->pc = 0x4113BCu;
    // 0x4113bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4113bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4113c0: 0x0  nop
    ctx->pc = 0x4113c0u;
    // NOP
    // 0x4113c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4113c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4113c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4113C8u;
    {
        const bool branch_taken_0x4113c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4113c8) {
            ctx->pc = 0x4113E8u;
            goto label_4113e8;
        }
    }
    ctx->pc = 0x4113D0u;
label_4113d0:
    // 0x4113d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4113d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4113d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4113d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4113d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4113d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4113dc: 0x0  nop
    ctx->pc = 0x4113dcu;
    // NOP
    // 0x4113e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4113e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4113e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4113e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4113e8:
    // 0x4113e8: 0x0  nop
    ctx->pc = 0x4113e8u;
    // NOP
    // 0x4113ec: 0x0  nop
    ctx->pc = 0x4113ecu;
    // NOP
    // 0x4113f0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x4113f0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x4113f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4113f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4113f8: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x4113f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x4113fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4113FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x411400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4113FCu;
        // 0x411400: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4113FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x411404u;
    // 0x411404: 0x0  nop
    ctx->pc = 0x411404u;
    // NOP
}
