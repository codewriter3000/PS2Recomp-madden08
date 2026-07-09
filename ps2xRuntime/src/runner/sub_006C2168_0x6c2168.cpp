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

// Function: sub_006C2168
// Address: 0x6c2168 - 0x6c22a0
void sub_006C2168_0x6c2168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2168_0x6c2168");
#endif

    switch (ctx->pc) {
        case 0x6c21a0u: goto label_6c21a0;
        case 0x6c21a8u: goto label_6c21a8;
        case 0x6c21bcu: goto label_6c21bc;
        case 0x6c21d8u: goto label_6c21d8;
        default: break;
    }

    ctx->pc = 0x6c2168u;

    // 0x6c2168: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6c2168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6c216c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6c216cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6c2170: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6c2170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6c2174: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6c2174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2178: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6c2178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6c217c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6c217cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2180: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6c2180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6c2184: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6c2184u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2188: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6c2188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6c218c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6c218cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2190: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6c2190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6c2194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c2194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c2198: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6c2198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c219c: 0x0  nop
    ctx->pc = 0x6c219cu;
    // NOP
label_6c21a0:
    // 0x6c21a0: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x6c21a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6c21a4: 0x0  nop
    ctx->pc = 0x6c21a4u;
    // NOP
label_6c21a8:
    // 0x6c21a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c21a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c21ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c21acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c21b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c21b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c21b4: 0xc10511a  jal         func_414468
    ctx->pc = 0x6C21B4u;
    SET_GPR_U32(ctx, 31, 0x6C21BCu);
    ctx->pc = 0x6C21B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C21B4u;
    // 0x6c21b8: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414468u, 0x6C21B4u, 0x6C21BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C21BCu;
label_6c21bc:
    // 0x6c21bc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x6c21bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6c21c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c21c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c21c4: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x6c21c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x6c21c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c21c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c21cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c21ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c21d0: 0xc105160  jal         func_414580
    ctx->pc = 0x6C21D0u;
    SET_GPR_U32(ctx, 31, 0x6C21D8u);
    ctx->pc = 0x6C21D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C21D0u;
    // 0x6c21d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414580u, 0x6C21D0u, 0x6C21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C21D8u;
label_6c21d8:
    // 0x6c21d8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x6c21d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6c21dc: 0x2e040004  sltiu       $a0, $s0, 0x4
    ctx->pc = 0x6c21dcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6c21e0: 0x1480fff1  bnez        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x6C21E0u;
    {
        const bool branch_taken_0x6c21e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C21E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C21E0u;
        // 0x6c21e4: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c21e0) {
            ctx->pc = 0x6C21A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c21a8;
        }
    }
    ctx->pc = 0x6C21E8u;
    // 0x6c21e8: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x6c21e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c21ec: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x6c21ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6c21f0: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x6C21F0u;
    {
        const bool branch_taken_0x6c21f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c21f0) {
            ctx->pc = 0x6C21F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C21F0u;
            // 0x6c21f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C21A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c21a0;
        }
    }
    ctx->pc = 0x6C21F8u;
    // 0x6c21f8: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C21F8u;
    {
        const bool branch_taken_0x6c21f8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x6C21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C21F8u;
        // 0x6c21fc: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c21f8) {
            ctx->pc = 0x6C2214u;
            goto label_6c2214;
        }
    }
    ctx->pc = 0x6C2200u;
    // 0x6c2200: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x6c2200u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c2204: 0x0  nop
    ctx->pc = 0x6c2204u;
    // NOP
    // 0x6c2208: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6c2208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6c220c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C220Cu;
    {
        const bool branch_taken_0x6c220c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c220c) {
            ctx->pc = 0x6C222Cu;
            goto label_6c222c;
        }
    }
    ctx->pc = 0x6C2214u;
label_6c2214:
    // 0x6c2214: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x6c2214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x6c2218: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6c2218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6c221c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6c221cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c2220: 0x0  nop
    ctx->pc = 0x6c2220u;
    // NOP
    // 0x6c2224: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6c2224u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6c2228: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6c2228u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6c222c:
    // 0x6c222c: 0x6800006  bltz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C222Cu;
    {
        const bool branch_taken_0x6c222c = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x6C2230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C222Cu;
        // 0x6c2230: 0x141842  srl         $v1, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c222c) {
            ctx->pc = 0x6C2248u;
            goto label_6c2248;
        }
    }
    ctx->pc = 0x6C2234u;
    // 0x6c2234: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x6c2234u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6c2238: 0x0  nop
    ctx->pc = 0x6c2238u;
    // NOP
    // 0x6c223c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6c223cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6c2240: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C2240u;
    {
        const bool branch_taken_0x6c2240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2240) {
            ctx->pc = 0x6C2260u;
            goto label_6c2260;
        }
    }
    ctx->pc = 0x6C2248u;
label_6c2248:
    // 0x6c2248: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x6c2248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x6c224c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6c224cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6c2250: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6c2250u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6c2254: 0x0  nop
    ctx->pc = 0x6c2254u;
    // NOP
    // 0x6c2258: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6c2258u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6c225c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6c225cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6c2260:
    // 0x6c2260: 0x0  nop
    ctx->pc = 0x6c2260u;
    // NOP
    // 0x6c2264: 0x0  nop
    ctx->pc = 0x6c2264u;
    // NOP
    // 0x6c2268: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x6c2268u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x6c226c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6c226cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c2270: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6c2270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6c2274: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6c2274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c2278: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6c2278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c227c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6c227cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c2280: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6c2280u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c2284: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6c2284u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c2288: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x6c2288u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6c228c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6c228cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c2290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c2290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c2294: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2294u;
        // 0x6c2298: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C229Cu;
    // 0x6c229c: 0x0  nop
    ctx->pc = 0x6c229cu;
    // NOP
}
