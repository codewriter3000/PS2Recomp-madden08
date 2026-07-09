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

// Function: FUN_00745f90
// Address: 0x745f90 - 0x746038
void FUN_00745f90_0x745f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00745f90_0x745f90");
#endif

    switch (ctx->pc) {
        case 0x745f90u: goto label_745f90;
        case 0x745f94u: goto label_745f94;
        case 0x745f98u: goto label_745f98;
        case 0x745f9cu: goto label_745f9c;
        case 0x745fa0u: goto label_745fa0;
        case 0x745fa4u: goto label_745fa4;
        case 0x745fa8u: goto label_745fa8;
        case 0x745facu: goto label_745fac;
        case 0x745fb0u: goto label_745fb0;
        case 0x745fb4u: goto label_745fb4;
        case 0x745fb8u: goto label_745fb8;
        case 0x745fbcu: goto label_745fbc;
        case 0x745fc0u: goto label_745fc0;
        case 0x745fc4u: goto label_745fc4;
        case 0x745fc8u: goto label_745fc8;
        case 0x745fccu: goto label_745fcc;
        case 0x745fd0u: goto label_745fd0;
        case 0x745fd4u: goto label_745fd4;
        case 0x745fd8u: goto label_745fd8;
        case 0x745fdcu: goto label_745fdc;
        case 0x745fe0u: goto label_745fe0;
        case 0x745fe4u: goto label_745fe4;
        case 0x745fe8u: goto label_745fe8;
        case 0x745fecu: goto label_745fec;
        case 0x745ff0u: goto label_745ff0;
        case 0x745ff4u: goto label_745ff4;
        case 0x745ff8u: goto label_745ff8;
        case 0x745ffcu: goto label_745ffc;
        case 0x746000u: goto label_746000;
        case 0x746004u: goto label_746004;
        case 0x746008u: goto label_746008;
        case 0x74600cu: goto label_74600c;
        case 0x746010u: goto label_746010;
        case 0x746014u: goto label_746014;
        case 0x746018u: goto label_746018;
        case 0x74601cu: goto label_74601c;
        case 0x746020u: goto label_746020;
        case 0x746024u: goto label_746024;
        case 0x746028u: goto label_746028;
        case 0x74602cu: goto label_74602c;
        case 0x746030u: goto label_746030;
        case 0x746034u: goto label_746034;
        default: break;
    }

    ctx->pc = 0x745f90u;

label_745f90:
    // 0x745f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_745f94:
    // 0x745f94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x745f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_745f98:
    // 0x745f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_745f9c:
    // 0x745f9c: 0xc11714a  jal         func_45C528
label_745fa0:
    if (ctx->pc == 0x745FA0u) {
        ctx->pc = 0x745FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F9Cu;
        // 0x745fa0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745FA4u;
        goto label_745fa4;
    }
    ctx->pc = 0x745F9Cu;
    SET_GPR_U32(ctx, 31, 0x745FA4u);
    ctx->pc = 0x745FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745F9Cu;
    // 0x745fa0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x745F9Cu, 0x745FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745FA4u;
label_745fa4:
    // 0x745fa4: 0xc0daf48  jal         func_36BD20
label_745fa8:
    if (ctx->pc == 0x745FA8u) {
        ctx->pc = 0x745FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745FA4u;
        // 0x745fa8: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745FACu;
        goto label_745fac;
    }
    ctx->pc = 0x745FA4u;
    SET_GPR_U32(ctx, 31, 0x745FACu);
    ctx->pc = 0x745FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745FA4u;
    // 0x745fa8: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BD20u, 0x745FA4u, 0x745FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745FACu;
label_745fac:
    // 0x745fac: 0xc117138  jal         func_45C4E0
label_745fb0:
    if (ctx->pc == 0x745FB0u) {
        ctx->pc = 0x745FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745FACu;
        // 0x745fb0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745FB4u;
        goto label_745fb4;
    }
    ctx->pc = 0x745FACu;
    SET_GPR_U32(ctx, 31, 0x745FB4u);
    ctx->pc = 0x745FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745FACu;
    // 0x745fb0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C4E0u, 0x745FACu, 0x745FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745FB4u;
label_745fb4:
    // 0x745fb4: 0xc117114  jal         func_45C450
label_745fb8:
    if (ctx->pc == 0x745FB8u) {
        ctx->pc = 0x745FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745FB4u;
        // 0x745fb8: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745FBCu;
        goto label_745fbc;
    }
    ctx->pc = 0x745FB4u;
    SET_GPR_U32(ctx, 31, 0x745FBCu);
    ctx->pc = 0x745FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745FB4u;
    // 0x745fb8: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C450u, 0x745FB4u, 0x745FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745FBCu;
label_745fbc:
    // 0x745fbc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x745fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_745fc0:
    // 0x745fc0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x745fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_745fc4:
    // 0x745fc4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x745fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_745fc8:
    // 0x745fc8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x745fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_745fcc:
    // 0x745fcc: 0x2463ae80  addiu       $v1, $v1, -0x5180
    ctx->pc = 0x745fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946432));
label_745fd0:
    // 0x745fd0: 0x2484ae38  addiu       $a0, $a0, -0x51C8
    ctx->pc = 0x745fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946360));
label_745fd4:
    // 0x745fd4: 0x24a5aed0  addiu       $a1, $a1, -0x5130
    ctx->pc = 0x745fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946512));
label_745fd8:
    // 0x745fd8: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x745fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
label_745fdc:
    // 0x745fdc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x745fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_745fe0:
    // 0x745fe0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x745fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_745fe4:
    // 0x745fe4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x745fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_745fe8:
    // 0x745fe8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x745fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_745fec:
    // 0x745fec: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x745fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_745ff0:
    // 0x745ff0: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x745ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_745ff4:
    // 0x745ff4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x745ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_745ff8:
    // 0x745ff8: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x745ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_745ffc:
    // 0x745ffc: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x745ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_746000:
    // 0x746000: 0xc115ad6  jal         func_456B58
label_746004:
    if (ctx->pc == 0x746004u) {
        ctx->pc = 0x746004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746000u;
        // 0x746004: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746008u;
        goto label_746008;
    }
    ctx->pc = 0x746000u;
    SET_GPR_U32(ctx, 31, 0x746008u);
    ctx->pc = 0x746004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746000u;
    // 0x746004: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x746000u, 0x746008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746008u;
label_746008:
    // 0x746008: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x746008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_74600c:
    // 0x74600c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74600cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_746010:
    // 0x746010: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x746010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_746014:
    // 0x746014: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x746014u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_746018:
    // 0x746018: 0xc0f809  jalr        $a2
label_74601c:
    if (ctx->pc == 0x74601Cu) {
        ctx->pc = 0x74601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746018u;
        // 0x74601c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746020u;
        goto label_746020;
    }
    ctx->pc = 0x746018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x746020u);
        ctx->pc = 0x74601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746018u;
        // 0x74601c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746018u, 0x746020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746020u;
label_746020:
    // 0x746020: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x746020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_746024:
    // 0x746024: 0xaf90cd98  sw          $s0, -0x3268($gp)
    ctx->pc = 0x746024u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954392), GPR_U32(ctx, 16));
label_746028:
    // 0x746028: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x746028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_74602c:
    // 0x74602c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74602cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_746030:
    // 0x746030: 0x3e00008  jr          $ra
label_746034:
    if (ctx->pc == 0x746034u) {
        ctx->pc = 0x746034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746030u;
        // 0x746034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746038u;
        goto label_fallthrough_0x746030;
    }
    ctx->pc = 0x746030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746030u;
        // 0x746034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x746030:
    ctx->pc = 0x746038u;
}
