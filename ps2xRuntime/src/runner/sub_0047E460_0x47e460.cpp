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

// Function: sub_0047E460
// Address: 0x47e460 - 0x47e558
void sub_0047E460_0x47e460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047E460_0x47e460");
#endif

    switch (ctx->pc) {
        case 0x47e4ccu: goto label_47e4cc;
        case 0x47e4e0u: goto label_47e4e0;
        default: break;
    }

    ctx->pc = 0x47e460u;

    // 0x47e460: 0x24c3ffc4  addiu       $v1, $a2, -0x3C
    ctx->pc = 0x47e460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x47e464: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x47e464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x47e468: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x47E468u;
    {
        const bool branch_taken_0x47e468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E468u;
        // 0x47e46c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e468) {
            ctx->pc = 0x47E4ECu;
            goto label_47e4ec;
        }
    }
    ctx->pc = 0x47E470u;
    // 0x47e470: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x47e470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x47e474: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47e474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47e478: 0x24427d50  addiu       $v0, $v0, 0x7D50
    ctx->pc = 0x47e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32080));
    // 0x47e47c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47e47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47e480: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47e480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47e484: 0x800008  jr          $a0
    ctx->pc = 0x47E484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47E48Cu: goto label_47e48c;
            case 0x47E4C0u: goto label_47e4c0;
            case 0x47E4F4u: goto label_47e4f4;
            case 0x47E504u: goto label_47e504;
            case 0x47E524u: goto label_47e524;
            case 0x47E54Cu: goto label_47e54c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E484u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47E48Cu;
label_47e48c:
    // 0x47e48c: 0x8ca31c48  lw          $v1, 0x1C48($a1)
    ctx->pc = 0x47e48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7240)));
    // 0x47e490: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x47e490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x47e494: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x47E494u;
    {
        const bool branch_taken_0x47e494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47e494) {
            ctx->pc = 0x47E498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47E494u;
            // 0x47e498: 0x34631000  ori         $v1, $v1, 0x1000 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47E4B0u;
            goto label_47e4b0;
        }
    }
    ctx->pc = 0x47E49Cu;
    // 0x47e49c: 0x2402efff  addiu       $v0, $zero, -0x1001
    ctx->pc = 0x47e49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x47e4a0: 0xaca01c3c  sw          $zero, 0x1C3C($a1)
    ctx->pc = 0x47e4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 7228), GPR_U32(ctx, 0));
    // 0x47e4a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x47e4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x47e4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x47E4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E4A8u;
        // 0x47e4ac: 0xaca21c48  sw          $v0, 0x1C48($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 7240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E4B0u;
label_47e4b0:
    // 0x47e4b0: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x47e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x47e4b4: 0xaca21c3c  sw          $v0, 0x1C3C($a1)
    ctx->pc = 0x47e4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 7228), GPR_U32(ctx, 2));
    // 0x47e4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x47E4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E4B8u;
        // 0x47e4bc: 0xaca31c48  sw          $v1, 0x1C48($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 7240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E4C0u;
label_47e4c0:
    // 0x47e4c0: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x47e4c0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x47e4c4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x47e4c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x47e4c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x47e4c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_47e4cc:
    // 0x47e4cc: 0x8ca21c48  lw          $v0, 0x1C48($a1)
    ctx->pc = 0x47e4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7240)));
    // 0x47e4d0: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x47e4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x47e4d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x47e4d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x47e4d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47e4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47e4dc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x47e4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
label_47e4e0:
    // 0x47e4e0: 0xaca21c48  sw          $v0, 0x1C48($a1)
    ctx->pc = 0x47e4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 7240), GPR_U32(ctx, 2));
    // 0x47e4e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47e4e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x47e4e8: 0xe4a11c3c  swc1        $f1, 0x1C3C($a1)
    ctx->pc = 0x47e4e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 7228), bits); }
label_47e4ec:
    // 0x47e4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x47E4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E4F4u;
label_47e4f4:
    // 0x47e4f4: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x47e4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x47e4f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x47e4f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47e4fc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x47E4FCu;
    {
        const bool branch_taken_0x47e4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E4FCu;
        // 0x47e500: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e4fc) {
            ctx->pc = 0x47E4CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47e4cc;
        }
    }
    ctx->pc = 0x47E504u;
label_47e504:
    // 0x47e504: 0x8ca21c48  lw          $v0, 0x1C48($a1)
    ctx->pc = 0x47e504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7240)));
    // 0x47e508: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x47e508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x47e50c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x47e50cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x47e510: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47e510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e514: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47e514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47e518: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x47e518u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x47e51c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x47E51Cu;
    {
        const bool branch_taken_0x47e51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E51Cu;
        // 0x47e520: 0x34424000  ori         $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e51c) {
            ctx->pc = 0x47E4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47e4e0;
        }
    }
    ctx->pc = 0x47E524u;
label_47e524:
    // 0x47e524: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x47e524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x47e528: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47e528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e52c: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x47e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x47e530: 0x8ca21c48  lw          $v0, 0x1C48($a1)
    ctx->pc = 0x47e530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7240)));
    // 0x47e534: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x47e534u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x47e538: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47e538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47e53c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x47e53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x47e540: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47e540u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x47e544: 0xe4a11c3c  swc1        $f1, 0x1C3C($a1)
    ctx->pc = 0x47e544u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 7228), bits); }
    // 0x47e548: 0xaca21c48  sw          $v0, 0x1C48($a1)
    ctx->pc = 0x47e548u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 7240), GPR_U32(ctx, 2));
label_47e54c:
    // 0x47e54c: 0x3e00008  jr          $ra
    ctx->pc = 0x47E54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E554u;
    // 0x47e554: 0x0  nop
    ctx->pc = 0x47e554u;
    // NOP
}
