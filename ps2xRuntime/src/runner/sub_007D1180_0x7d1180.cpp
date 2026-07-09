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

// Function: sub_007D1180
// Address: 0x7d1180 - 0x7d12d0
void sub_007D1180_0x7d1180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1180_0x7d1180");
#endif

    switch (ctx->pc) {
        case 0x7d11ccu: goto label_7d11cc;
        case 0x7d11e8u: goto label_7d11e8;
        case 0x7d1224u: goto label_7d1224;
        case 0x7d122cu: goto label_7d122c;
        default: break;
    }

    ctx->pc = 0x7d1180u;

    // 0x7d1180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d1180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d1184: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x7d1184u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x7d1188: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d1188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d118c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d1190: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7d1190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1194: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d1194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d1198: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7d1198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d119c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d119cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d11a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7d11a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d11a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d11a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d11a8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7d11a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d11ac: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d11acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d11b0: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7D11B0u;
    {
        const bool branch_taken_0x7d11b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D11B0u;
        // 0x7d11b4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d11b0) {
            ctx->pc = 0x7D1278u;
            goto label_7d1278;
        }
    }
    ctx->pc = 0x7D11B8u;
    // 0x7d11b8: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x7d11b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7d11bc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7d11bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7d11c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d11c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d11c4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7D11C4u;
    {
        const bool branch_taken_0x7d11c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D11C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D11C4u;
        // 0x7d11c8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d11c4) {
            ctx->pc = 0x7D1240u;
            goto label_7d1240;
        }
    }
    ctx->pc = 0x7D11CCu;
label_7d11cc:
    // 0x7d11cc: 0x26428000  addiu       $v0, $s2, -0x8000
    ctx->pc = 0x7d11ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934528));
    // 0x7d11d0: 0xc4407ff4  lwc1        $f0, 0x7FF4($v0)
    ctx->pc = 0x7d11d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d11d4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7d11d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7d11d8: 0xc4417ff8  lwc1        $f1, 0x7FF8($v0)
    ctx->pc = 0x7d11d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d11dc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x7d11dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7d11e0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x7D11E0u;
    {
        const bool branch_taken_0x7d11e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D11E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D11E0u;
        // 0x7d11e4: 0xc4407ffc  lwc1        $f0, 0x7FFC($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d11e0) {
            ctx->pc = 0x7D1274u;
            goto label_7d1274;
        }
    }
    ctx->pc = 0x7D11E8u;
label_7d11e8:
    // 0x7d11e8: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x7d11e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7d11ec: 0x10e0fff7  beqz        $a3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7D11ECu;
    {
        const bool branch_taken_0x7d11ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D11ECu;
        // 0x7d11f0: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d11ec) {
            ctx->pc = 0x7D11CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d11cc;
        }
    }
    ctx->pc = 0x7D11F4u;
    // 0x7d11f4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x7d11f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d11f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7d11f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7d11fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d11fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1200: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7d1200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7d1204: 0x26460004  addiu       $a2, $s2, 0x4
    ctx->pc = 0x7d1204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x7d1208: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7d1208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d120c: 0xc4ac0000  lwc1        $f12, 0x0($a1)
    ctx->pc = 0x7d120cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d1210: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x7d1210u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x7d1214: 0x460c0b01  sub.s       $f12, $f1, $f12
    ctx->pc = 0x7d1214u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x7d1218: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x7d1218u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x7d121c: 0xc1f43b8  jal         func_7D0EE0
    ctx->pc = 0x7D121Cu;
    SET_GPR_U32(ctx, 31, 0x7D1224u);
    ctx->pc = 0x7D1220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D121Cu;
    // 0x7d1220: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0EE0u, 0x7D121Cu, 0x7D1224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1224u;
label_7d1224:
    // 0x7d1224: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7D1224u;
    {
        const bool branch_taken_0x7d1224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d1224) {
            ctx->pc = 0x7D1278u;
            goto label_7d1278;
        }
    }
    ctx->pc = 0x7D122Cu;
label_7d122c:
    // 0x7d122c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7d122cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7d1230: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d1230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d1234: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7D1234u;
    {
        const bool branch_taken_0x7d1234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1234u;
        // 0x7d1238: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1234) {
            ctx->pc = 0x7D1278u;
            goto label_7d1278;
        }
    }
    ctx->pc = 0x7D123Cu;
    // 0x7d123c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7d123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7d1240:
    // 0x7d1240: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x7d1240u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d1244: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x7d1244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d1248: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7d1248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d124c: 0x0  nop
    ctx->pc = 0x7d124cu;
    // NOP
    // 0x7d1250: 0x4502fff6  bc1fl       . + 4 + (-0xA << 2)
    ctx->pc = 0x7D1250u;
    {
        const bool branch_taken_0x7d1250 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7d1250) {
            ctx->pc = 0x7D1254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D1250u;
            // 0x7d1254: 0x94820000  lhu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D122Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d122c;
        }
    }
    ctx->pc = 0x7D1258u;
    // 0x7d1258: 0x1620ffe3  bnez        $s1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7D1258u;
    {
        const bool branch_taken_0x7d1258 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1258u;
        // 0x7d125c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1258) {
            ctx->pc = 0x7D11E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d11e8;
        }
    }
    ctx->pc = 0x7D1260u;
    // 0x7d1260: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x7d1260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d1264: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7d1264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7d1268: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x7d1268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d126c: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x7d126cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7d1270: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x7d1270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7d1274:
    // 0x7d1274: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x7d1274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_7d1278:
    // 0x7d1278: 0x1660000d  bnez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x7D1278u;
    {
        const bool branch_taken_0x7d1278 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1278u;
        // 0x7d127c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1278) {
            ctx->pc = 0x7D12B0u;
            goto label_7d12b0;
        }
    }
    ctx->pc = 0x7D1280u;
    // 0x7d1280: 0x56400005  bnel        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D1280u;
    {
        const bool branch_taken_0x7d1280 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d1280) {
            ctx->pc = 0x7D1284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D1280u;
            // 0x7d1284: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D1298u;
            goto label_7d1298;
        }
    }
    ctx->pc = 0x7D1288u;
    // 0x7d1288: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7d1288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7d128c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7d128cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7d1290: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7D1290u;
    {
        const bool branch_taken_0x7d1290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1290u;
        // 0x7d1294: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1290) {
            ctx->pc = 0x7D12B0u;
            goto label_7d12b0;
        }
    }
    ctx->pc = 0x7D1298u;
label_7d1298:
    // 0x7d1298: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7d1298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7d129c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x7d129cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d12a0: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x7d12a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7d12a4: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x7d12a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d12a8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x7d12a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7d12ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d12acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d12b0:
    // 0x7d12b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d12b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d12b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d12b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d12b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d12b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d12bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d12bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d12c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d12c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d12c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D12C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D12C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D12C4u;
        // 0x7d12c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D12C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D12CCu;
    // 0x7d12cc: 0x0  nop
    ctx->pc = 0x7d12ccu;
    // NOP
}
