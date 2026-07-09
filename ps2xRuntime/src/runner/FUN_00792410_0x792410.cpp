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

// Function: FUN_00792410
// Address: 0x792410 - 0x792498
void FUN_00792410_0x792410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792410_0x792410");
#endif

    switch (ctx->pc) {
        case 0x792448u: goto label_792448;
        default: break;
    }

    ctx->pc = 0x792410u;

    // 0x792410: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x792410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x792414: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x792414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x792418: 0x244301f8  addiu       $v1, $v0, 0x1F8
    ctx->pc = 0x792418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x79241c: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x79241cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x792420: 0x9062003f  lbu         $v0, 0x3F($v1)
    ctx->pc = 0x792420u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 63)));
    // 0x792424: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x792424u;
    {
        const bool branch_taken_0x792424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x792428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792424u;
        // 0x792428: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792424) {
            ctx->pc = 0x79247Cu;
            goto label_79247c;
        }
    }
    ctx->pc = 0x79242Cu;
    // 0x79242c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79242cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x792430: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x792430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x792434: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x792434u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x792438: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79243c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x79243cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792440: 0x244801e0  addiu       $t0, $v0, 0x1E0
    ctx->pc = 0x792440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
    // 0x792444: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x792444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_792448:
    // 0x792448: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x792448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x79244c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x79244cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x792450: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x792450u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x792454: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x792454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x792458: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x792458u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79245c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79245cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x792460: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x792460u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x792464: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x792464u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x792468: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x792468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x79246c: 0x9122003f  lbu         $v0, 0x3F($t1)
    ctx->pc = 0x79246cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 63)));
    // 0x792470: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x792470u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x792474: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x792474u;
    {
        const bool branch_taken_0x792474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x792478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792474u;
        // 0x792478: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792474) {
            ctx->pc = 0x792448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792448;
        }
    }
    ctx->pc = 0x79247Cu;
label_79247c:
    // 0x79247c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79247cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x792480: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x792480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x792484: 0x8c445510  lw          $a0, 0x5510($v0)
    ctx->pc = 0x792484u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x945510u));
    // 0x792488: 0x50830001  beql        $a0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x792488u;
    {
        const bool branch_taken_0x792488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x792488) {
            ctx->pc = 0x79248Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792488u;
            // 0x79248c: 0xaca00014  sw          $zero, 0x14($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792490u;
            goto label_792490;
        }
    }
    ctx->pc = 0x792490u;
label_792490:
    // 0x792490: 0x3e00008  jr          $ra
    ctx->pc = 0x792490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792498u;
}
