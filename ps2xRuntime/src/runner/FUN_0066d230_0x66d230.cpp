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

// Function: FUN_0066d230
// Address: 0x66d230 - 0x66d420
void FUN_0066d230_0x66d230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d230_0x66d230");
#endif

    switch (ctx->pc) {
        case 0x66d388u: goto label_66d388;
        case 0x66d3acu: goto label_66d3ac;
        case 0x66d3bcu: goto label_66d3bc;
        case 0x66d3c4u: goto label_66d3c4;
        case 0x66d3ccu: goto label_66d3cc;
        case 0x66d3e0u: goto label_66d3e0;
        case 0x66d404u: goto label_66d404;
        case 0x66d40cu: goto label_66d40c;
        default: break;
    }

    ctx->pc = 0x66d230u;

    // 0x66d230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66d234: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x66d234u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x66d238: 0x10800075  beqz        $a0, . + 4 + (0x75 << 2)
    ctx->pc = 0x66D238u;
    {
        const bool branch_taken_0x66d238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D238u;
        // 0x66d23c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d238) {
            ctx->pc = 0x66D410u;
            goto label_66d410;
        }
    }
    ctx->pc = 0x66D240u;
    // 0x66d240: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x66d240u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x66d244: 0x0  nop
    ctx->pc = 0x66d244u;
    // NOP
    // 0x66d248: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66d248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x66d24c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x66d24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x66d250: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x66d250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x66d254: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x66d254u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66d258: 0x0  nop
    ctx->pc = 0x66d258u;
    // NOP
    // 0x66d25c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66d25cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x66d260: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x66d260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x66d264: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66d264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x66d268: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x66d268u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x66d26c: 0x0  nop
    ctx->pc = 0x66d26cu;
    // NOP
    // 0x66d270: 0x0  nop
    ctx->pc = 0x66d270u;
    // NOP
    // 0x66d274: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66d274u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x66d278: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x66d278u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x66d27c: 0x460200c1  sub.s       $f3, $f0, $f2
    ctx->pc = 0x66d27cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x66d280: 0x46036036  c.le.s      $f12, $f3
    ctx->pc = 0x66d280u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x66d284: 0x0  nop
    ctx->pc = 0x66d284u;
    // NOP
    // 0x66d288: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x66D288u;
    {
        const bool branch_taken_0x66d288 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x66D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D288u;
        // 0x66d28c: 0x46000906  mov.s       $f4, $f1 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d288) {
            ctx->pc = 0x66D2A0u;
            goto label_66d2a0;
        }
    }
    ctx->pc = 0x66D290u;
    // 0x66d290: 0x3c014018  lui         $at, 0x4018
    ctx->pc = 0x66d290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16408 << 16));
    // 0x66d294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66d294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66d298: 0x0  nop
    ctx->pc = 0x66d298u;
    // NOP
    // 0x66d29c: 0x46001b29  min.s       $f12, $f3, $f0
    ctx->pc = 0x66d29cu;
    ctx->f[12] = std::min(ctx->f[3], ctx->f[0]);
label_66d2a0:
    // 0x66d2a0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x66d2a0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66d2a4: 0x0  nop
    ctx->pc = 0x66d2a4u;
    // NOP
    // 0x66d2a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66d2a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x66d2ac: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x66d2acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x66d2b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x66d2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x66d2b4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x66d2b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x66d2b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66d2b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x66d2bc: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x66d2bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x66d2c0: 0x0  nop
    ctx->pc = 0x66d2c0u;
    // NOP
    // 0x66d2c4: 0x0  nop
    ctx->pc = 0x66d2c4u;
    // NOP
    // 0x66d2c8: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x66d2c8u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x66d2cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x66d2ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x66d2d0: 0x46020042  mul.s       $f1, $f0, $f2
    ctx->pc = 0x66d2d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x66d2d4: 0x46012836  c.le.s      $f5, $f1
    ctx->pc = 0x66d2d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x66d2d8: 0x0  nop
    ctx->pc = 0x66d2d8u;
    // NOP
    // 0x66d2dc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x66D2DCu;
    {
        const bool branch_taken_0x66d2dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x66D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D2DCu;
        // 0x66d2e0: 0x460060c6  mov.s       $f3, $f12 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d2dc) {
            ctx->pc = 0x66D2F8u;
            goto label_66d2f8;
        }
    }
    ctx->pc = 0x66D2E4u;
    // 0x66d2e4: 0x3c014018  lui         $at, 0x4018
    ctx->pc = 0x66d2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16408 << 16));
    // 0x66d2e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66d2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66d2ec: 0x0  nop
    ctx->pc = 0x66d2ecu;
    // NOP
    // 0x66d2f0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x66d2f0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x66d2f4: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x66d2f4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_66d2f8:
    // 0x66d2f8: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x66d2f8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66d2fc: 0x0  nop
    ctx->pc = 0x66d2fcu;
    // NOP
    // 0x66d300: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66d300u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x66d304: 0x3c01419f  lui         $at, 0x419F
    ctx->pc = 0x66d304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16799 << 16));
    // 0x66d308: 0x3421a9fc  ori         $at, $at, 0xA9FC
    ctx->pc = 0x66d308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43516);
    // 0x66d30c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x66d30cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x66d310: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x66d310u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x66d314: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x66d314u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x66d318: 0x46012836  c.le.s      $f5, $f1
    ctx->pc = 0x66d318u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x66d31c: 0x0  nop
    ctx->pc = 0x66d31cu;
    // NOP
    // 0x66d320: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x66D320u;
    {
        const bool branch_taken_0x66d320 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x66d320) {
            ctx->pc = 0x66D33Cu;
            goto label_66d33c;
        }
    }
    ctx->pc = 0x66D328u;
    // 0x66d328: 0x3c014018  lui         $at, 0x4018
    ctx->pc = 0x66d328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16408 << 16));
    // 0x66d32c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66d32cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66d330: 0x0  nop
    ctx->pc = 0x66d330u;
    // NOP
    // 0x66d334: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x66d334u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x66d338: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x66d338u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_66d33c:
    // 0x66d33c: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x66d33cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66d340: 0x0  nop
    ctx->pc = 0x66d340u;
    // NOP
    // 0x66d344: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66d344u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x66d348: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x66d348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x66d34c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x66d34cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x66d350: 0x3c014018  lui         $at, 0x4018
    ctx->pc = 0x66d350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16408 << 16));
    // 0x66d354: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66d354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x66d358: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x66d358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
    // 0x66d35c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x66d35cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x66d360: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x66d360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x66d364: 0x0  nop
    ctx->pc = 0x66d364u;
    // NOP
    // 0x66d368: 0x0  nop
    ctx->pc = 0x66d368u;
    // NOP
    // 0x66d36c: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x66d36cu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x66d370: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x66d370u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x66d374: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x66d374u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x66d378: 0x46050868  max.s       $f1, $f1, $f5
    ctx->pc = 0x66d378u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[5]);
    // 0x66d37c: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x66d37cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x66d380: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x66D380u;
    SET_GPR_U32(ctx, 31, 0x66D388u);
    ctx->pc = 0x66D384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D380u;
    // 0x66d384: 0x460c1b02  mul.s       $f12, $f3, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x66D380u, 0x66D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D388u;
label_66d388:
    // 0x66d388: 0x3405fea6  ori         $a1, $zero, 0xFEA6
    ctx->pc = 0x66d388u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65190);
    // 0x66d38c: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x66d38cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x66d390: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x66d390u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x66d394: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x66d394u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x66d398: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x66d398u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x66d39c: 0x52b78  dsll        $a1, $a1, 13
    ctx->pc = 0x66d39cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 13);
    // 0x66d3a0: 0x34a5199a  ori         $a1, $a1, 0x199A
    ctx->pc = 0x66d3a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6554);
    // 0x66d3a4: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x66D3A4u;
    SET_GPR_U32(ctx, 31, 0x66D3ACu);
    ctx->pc = 0x66D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D3A4u;
    // 0x66d3a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x66D3A4u, 0x66D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D3ACu;
label_66d3ac:
    // 0x66d3ac: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x66d3acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x66d3b0: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x66d3b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x66d3b4: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x66D3B4u;
    SET_GPR_U32(ctx, 31, 0x66D3BCu);
    ctx->pc = 0x66D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D3B4u;
    // 0x66d3b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x66D3B4u, 0x66D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D3BCu;
label_66d3bc:
    // 0x66d3bc: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x66D3BCu;
    SET_GPR_U32(ctx, 31, 0x66D3C4u);
    ctx->pc = 0x66D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D3BCu;
    // 0x66d3c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x66D3BCu, 0x66D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D3C4u;
label_66d3c4:
    // 0x66d3c4: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x66D3C4u;
    SET_GPR_U32(ctx, 31, 0x66D3CCu);
    ctx->pc = 0x66D3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D3C4u;
    // 0x66d3c8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x66D3C4u, 0x66D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D3CCu;
label_66d3cc:
    // 0x66d3cc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x66d3ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x66d3d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x66d3d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x66d3d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x66d3d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x66d3d8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x66D3D8u;
    SET_GPR_U32(ctx, 31, 0x66D3E0u);
    ctx->pc = 0x66D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D3D8u;
    // 0x66d3dc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x66D3D8u, 0x66D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D3E0u;
label_66d3e0:
    // 0x66d3e0: 0x3405fdd1  ori         $a1, $zero, 0xFDD1
    ctx->pc = 0x66d3e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64977);
    // 0x66d3e4: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x66d3e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x66d3e8: 0x34a5eb85  ori         $a1, $a1, 0xEB85
    ctx->pc = 0x66d3e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)60293);
    // 0x66d3ec: 0x52cf8  dsll        $a1, $a1, 19
    ctx->pc = 0x66d3ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 19);
    // 0x66d3f0: 0x34a5f5c2  ori         $a1, $a1, 0xF5C2
    ctx->pc = 0x66d3f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)62914);
    // 0x66d3f4: 0x52af8  dsll        $a1, $a1, 11
    ctx->pc = 0x66d3f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 11);
    // 0x66d3f8: 0x34a5047b  ori         $a1, $a1, 0x47B
    ctx->pc = 0x66d3f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1147);
    // 0x66d3fc: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x66D3FCu;
    SET_GPR_U32(ctx, 31, 0x66D404u);
    ctx->pc = 0x66D400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D3FCu;
    // 0x66d400: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x66D3FCu, 0x66D404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D404u;
label_66d404:
    // 0x66d404: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x66D404u;
    SET_GPR_U32(ctx, 31, 0x66D40Cu);
    ctx->pc = 0x66D408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D404u;
    // 0x66d408: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x66D404u, 0x66D40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D40Cu;
label_66d40c:
    // 0x66d40c: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x66d40cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_66d410:
    // 0x66d410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d414: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x66d414u;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
    // 0x66d418: 0x3e00008  jr          $ra
    ctx->pc = 0x66D418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D418u;
        // 0x66d41c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D420u;
}
