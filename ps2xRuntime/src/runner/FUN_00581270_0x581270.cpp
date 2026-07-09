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

// Function: FUN_00581270
// Address: 0x581270 - 0x581328
void FUN_00581270_0x581270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581270_0x581270");
#endif

    switch (ctx->pc) {
        case 0x5812acu: goto label_5812ac;
        case 0x5812ccu: goto label_5812cc;
        case 0x5812dcu: goto label_5812dc;
        case 0x581304u: goto label_581304;
        case 0x581314u: goto label_581314;
        default: break;
    }

    ctx->pc = 0x581270u;

    // 0x581270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x581270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x581274: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x581274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x581278: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x581278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58127c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x58127cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x581280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x581280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x581284: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x581284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58128c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x58128cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x581290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581294: 0x8607011c  lh          $a3, 0x11C($s0)
    ctx->pc = 0x581294u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x581298: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x581298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x58129c: 0xe2180a  movz        $v1, $a3, $v0
    ctx->pc = 0x58129cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
    // 0x5812a0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x5812a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x5812a4: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5812A4u;
    SET_GPR_U32(ctx, 31, 0x5812ACu);
    ctx->pc = 0x5812A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5812A4u;
    // 0x5812a8: 0x3283e  dsrl32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5812A4u, 0x5812ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5812ACu;
label_5812ac:
    // 0x5812ac: 0x920200fc  lbu         $v0, 0xFC($s0)
    ctx->pc = 0x5812acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x5812b0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5812b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5812b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5812B4u;
    {
        const bool branch_taken_0x5812b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5812B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5812B4u;
        // 0x5812b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5812b4) {
            ctx->pc = 0x5812C0u;
            goto label_5812c0;
        }
    }
    ctx->pc = 0x5812BCu;
    // 0x5812bc: 0x920500fc  lbu         $a1, 0xFC($s0)
    ctx->pc = 0x5812bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 252)));
label_5812c0:
    // 0x5812c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5812c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5812c4: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5812C4u;
    SET_GPR_U32(ctx, 31, 0x5812CCu);
    ctx->pc = 0x5812C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5812C4u;
    // 0x5812c8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5812C4u, 0x5812CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5812CCu;
label_5812cc:
    // 0x5812cc: 0x96050106  lhu         $a1, 0x106($s0)
    ctx->pc = 0x5812ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 262)));
    // 0x5812d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5812d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5812d4: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5812D4u;
    SET_GPR_U32(ctx, 31, 0x5812DCu);
    ctx->pc = 0x5812D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5812D4u;
    // 0x5812d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5812D4u, 0x5812DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5812DCu;
label_5812dc:
    // 0x5812dc: 0xc6000108  lwc1        $f0, 0x108($s0)
    ctx->pc = 0x5812dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5812e0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5812e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5812e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5812e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5812e8: 0x0  nop
    ctx->pc = 0x5812e8u;
    // NOP
    // 0x5812ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5812ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5812f0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5812f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5812f4: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x5812f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5812f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5812f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5812fc: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5812FCu;
    SET_GPR_U32(ctx, 31, 0x581304u);
    ctx->pc = 0x581300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5812FCu;
    // 0x581300: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5812FCu, 0x581304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581304u;
label_581304:
    // 0x581304: 0x9605010e  lhu         $a1, 0x10E($s0)
    ctx->pc = 0x581304u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 270)));
    // 0x581308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x581308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58130c: 0xc1d2590  jal         func_749640
    ctx->pc = 0x58130Cu;
    SET_GPR_U32(ctx, 31, 0x581314u);
    ctx->pc = 0x581310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58130Cu;
    // 0x581310: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x58130Cu, 0x581314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581314u;
label_581314:
    // 0x581314: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x581314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x581318: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x581318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58131c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58131cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581320: 0x3e00008  jr          $ra
    ctx->pc = 0x581320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581320u;
        // 0x581324: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581328u;
}
