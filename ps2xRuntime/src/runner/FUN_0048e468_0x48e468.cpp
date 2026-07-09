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

// Function: FUN_0048e468
// Address: 0x48e468 - 0x48e528
void FUN_0048e468_0x48e468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e468_0x48e468");
#endif

    switch (ctx->pc) {
        case 0x48e4a4u: goto label_48e4a4;
        default: break;
    }

    ctx->pc = 0x48e468u;

    // 0x48e468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48e468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48e46c: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e470: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48e470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48e474: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e47c: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x48E47Cu;
    {
        const bool branch_taken_0x48e47c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E47Cu;
        // 0x48e480: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e47c) {
            ctx->pc = 0x48E514u;
            goto label_48e514;
        }
    }
    ctx->pc = 0x48E484u;
    // 0x48e484: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e488: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x48E488u;
    {
        const bool branch_taken_0x48e488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E488u;
        // 0x48e48c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e488) {
            ctx->pc = 0x48E518u;
            goto label_48e518;
        }
    }
    ctx->pc = 0x48E490u;
    // 0x48e490: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e494: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x48E494u;
    {
        const bool branch_taken_0x48e494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E494u;
        // 0x48e498: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e494) {
            ctx->pc = 0x48E518u;
            goto label_48e518;
        }
    }
    ctx->pc = 0x48E49Cu;
    // 0x48e49c: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E49Cu;
    SET_GPR_U32(ctx, 31, 0x48E4A4u);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E49Cu, 0x48E4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E4A4u;
label_48e4a4:
    // 0x48e4a4: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x48e4a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x48e4a8: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x48e4a8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e4ac: 0x0  nop
    ctx->pc = 0x48e4acu;
    // NOP
    // 0x48e4b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48e4b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48e4b4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e4b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e4b8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x48e4b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48e4bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x48e4bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e4c0: 0x0  nop
    ctx->pc = 0x48e4c0u;
    // NOP
    // 0x48e4c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48e4c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48e4c8: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e4c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e4cc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e4ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e4d0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x48e4d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x48e4d4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x48e4d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x48e4d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e4d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e4dc: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x48e4dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x48e4e0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x48e4e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x48e4e4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x48e4e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x48e4e8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x48e4e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x48e4ec: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48e4ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x48e4f0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x48e4f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x48e4f4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x48e4f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x48e4f8: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48E4F8u;
    {
        const bool branch_taken_0x48e4f8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x48E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E4F8u;
        // 0x48e4fc: 0x2a020065  slti        $v0, $s0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e4f8) {
            ctx->pc = 0x48E50Cu;
            goto label_48e50c;
        }
    }
    ctx->pc = 0x48E500u;
    // 0x48e500: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x48e500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x48e504: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x48E504u;
    {
        const bool branch_taken_0x48e504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E504u;
        // 0x48e508: 0x202180b  movn        $v1, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e504) {
            ctx->pc = 0x48E510u;
            goto label_48e510;
        }
    }
    ctx->pc = 0x48E50Cu;
label_48e50c:
    // 0x48e50c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x48e50cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_48e510:
    // 0x48e510: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x48e510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_48e514:
    // 0x48e514: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x48e514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_48e518:
    // 0x48e518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48e518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48e51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e520: 0x3e00008  jr          $ra
    ctx->pc = 0x48E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E520u;
        // 0x48e524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E528u;
}
