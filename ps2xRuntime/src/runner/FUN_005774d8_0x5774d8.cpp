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

// Function: FUN_005774d8
// Address: 0x5774d8 - 0x57757c
void FUN_005774d8_0x5774d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005774d8_0x5774d8");
#endif

    switch (ctx->pc) {
        case 0x577540u: goto label_577540;
        case 0x57756cu: goto label_57756c;
        default: break;
    }

    ctx->pc = 0x5774d8u;

    // 0x5774d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5774d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5774dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5774dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5774e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5774e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5774e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5774e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5774e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5774e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5774ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5774ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5774f0: 0xe6000330  swc1        $f0, 0x330($s0)
    ctx->pc = 0x5774f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 816), bits); }
    // 0x5774f4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5774f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5774f8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5774f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x5774fc: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x5774fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x577500: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x577500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x577504: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x577504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x577508: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x577508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x57750c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x57750cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x577510: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x577510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x577514: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x577514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x577518: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x577518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x57751c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57751Cu;
    {
        const bool branch_taken_0x57751c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x577520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57751Cu;
        // 0x577520: 0x34620005  ori         $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57751c) {
            ctx->pc = 0x577548u;
            goto label_577548;
        }
    }
    ctx->pc = 0x577524u;
    // 0x577524: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x577524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x577528: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x577528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x57752c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x57752cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x577530: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x577530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
    // 0x577534: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x577534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
    // 0x577538: 0xc1d5980  jal         func_756600
    ctx->pc = 0x577538u;
    SET_GPR_U32(ctx, 31, 0x577540u);
    ctx->pc = 0x57753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577538u;
    // 0x57753c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756600u, 0x577538u, 0x577540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577540u;
label_577540:
    // 0x577540: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x577540u;
    {
        const bool branch_taken_0x577540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x577540) {
            ctx->pc = 0x577564u;
            goto label_577564;
        }
    }
    ctx->pc = 0x577548u;
label_577548:
    // 0x577548: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x577548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x57754c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x57754cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x577550: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x577550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
    // 0x577554: 0xae02009c  sw          $v0, 0x9C($s0)
    ctx->pc = 0x577554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 2));
    // 0x577558: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x577558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x57755c: 0x8c6200a0  lw          $v0, 0xA0($v1)
    ctx->pc = 0x57755cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x577560: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x577560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
label_577564:
    // 0x577564: 0xc1d59b6  jal         func_7566D8
    ctx->pc = 0x577564u;
    SET_GPR_U32(ctx, 31, 0x57756Cu);
    ctx->pc = 0x577568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577564u;
    // 0x577568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7566D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7566D8u, 0x577564u, 0x57756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57756Cu;
label_57756c:
    // 0x57756c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57756cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577574: 0x3e00008  jr          $ra
    ctx->pc = 0x577574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577574u;
        // 0x577578: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57757Cu;
}
