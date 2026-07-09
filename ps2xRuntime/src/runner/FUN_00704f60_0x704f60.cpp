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

// Function: FUN_00704f60
// Address: 0x704f60 - 0x705068
void FUN_00704f60_0x704f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00704f60_0x704f60");
#endif

    switch (ctx->pc) {
        case 0x704f78u: goto label_704f78;
        case 0x704fbcu: goto label_704fbc;
        case 0x704fd4u: goto label_704fd4;
        case 0x704fe4u: goto label_704fe4;
        case 0x704ff0u: goto label_704ff0;
        case 0x705014u: goto label_705014;
        case 0x70502cu: goto label_70502c;
        case 0x70503cu: goto label_70503c;
        case 0x705054u: goto label_705054;
        default: break;
    }

    ctx->pc = 0x704f60u;

    // 0x704f60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x704f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x704f64: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x704f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x704f68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x704f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x704f6c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x704f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x704f70: 0xc1c13aa  jal         func_704EA8
    ctx->pc = 0x704F70u;
    SET_GPR_U32(ctx, 31, 0x704F78u);
    ctx->pc = 0x704F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704F70u;
    // 0x704f74: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704EA8u, 0x704F70u, 0x704F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704F78u;
label_704f78:
    // 0x704f78: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x704f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x704f7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x704f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x704f80: 0x8c842b18  lw          $a0, 0x2B18($a0)
    ctx->pc = 0x704f80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B18u));
    // 0x704f84: 0x24518480  addiu       $s1, $v0, -0x7B80
    ctx->pc = 0x704f84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935680));
    // 0x704f88: 0x2783c8c0  addiu       $v1, $gp, -0x3740
    ctx->pc = 0x704f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953152));
    // 0x704f8c: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x704f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x704f90: 0x9385c8d4  lbu         $a1, -0x372C($gp)
    ctx->pc = 0x704f90u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953172)));
    // 0x704f94: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x704f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x704f98: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x704f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x704f9c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x704f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x704fa0: 0xa3b00010  sb          $s0, 0x10($sp)
    ctx->pc = 0x704fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
    // 0x704fa4: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x704fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x704fa8: 0xa230000c  sb          $s0, 0xC($s1)
    ctx->pc = 0x704fa8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x93848Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93848Cu, _value); } while (0);
    // 0x704fac: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x704FACu;
    {
        const bool branch_taken_0x704fac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x704FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704FACu;
        // 0x704fb0: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704fac) {
            ctx->pc = 0x704FD8u;
            goto label_704fd8;
        }
    }
    ctx->pc = 0x704FB4u;
    // 0x704fb4: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x704FB4u;
    SET_GPR_U32(ctx, 31, 0x704FBCu);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x704FB4u, 0x704FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704FBCu;
label_704fbc:
    // 0x704fbc: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x704fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x704fc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x704fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704fc4: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x704fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x704fc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x704fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x704fcc: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x704FCCu;
    SET_GPR_U32(ctx, 31, 0x704FD4u);
    ctx->pc = 0x704FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704FCCu;
    // 0x704fd0: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x704FCCu, 0x704FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704FD4u;
label_704fd4:
    // 0x704fd4: 0xa390c8d4  sb          $s0, -0x372C($gp)
    ctx->pc = 0x704fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953172), (uint8_t)GPR_U32(ctx, 16));
label_704fd8:
    // 0x704fd8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x704fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x704fdc: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x704FDCu;
    SET_GPR_U32(ctx, 31, 0x704FE4u);
    ctx->pc = 0x704FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704FDCu;
    // 0x704fe0: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x704FDCu, 0x704FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704FE4u;
label_704fe4:
    // 0x704fe4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x704fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x704fe8: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x704FE8u;
    SET_GPR_U32(ctx, 31, 0x704FF0u);
    ctx->pc = 0x704FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704FE8u;
    // 0x704fec: 0xaf80c8c0  sw          $zero, -0x3740($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x704FE8u, 0x704FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704FF0u;
label_704ff0:
    // 0x704ff0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x704ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x704ff4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x704ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x704ff8: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x704FF8u;
    {
        const bool branch_taken_0x704ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x704FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704FF8u;
        // 0x704ffc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704ff8) {
            ctx->pc = 0x705034u;
            goto label_705034;
        }
    }
    ctx->pc = 0x705000u;
    // 0x705000: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x705000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x705004: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x705004u;
    {
        const bool branch_taken_0x705004 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x705008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705004u;
        // 0x705008: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705004) {
            ctx->pc = 0x705058u;
            goto label_705058;
        }
    }
    ctx->pc = 0x70500Cu;
    // 0x70500c: 0xc0a725a  jal         func_29C968
    ctx->pc = 0x70500Cu;
    SET_GPR_U32(ctx, 31, 0x705014u);
    ctx->pc = 0x29C968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C968u, 0x70500Cu, 0x705014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705014u;
label_705014:
    // 0x705014: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x705014u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x705018: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x705018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70501c: 0x24c60ff8  addiu       $a2, $a2, 0xFF8
    ctx->pc = 0x70501cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4088));
    // 0x705020: 0x2787c8c4  addiu       $a3, $gp, -0x373C
    ctx->pc = 0x705020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953156));
    // 0x705024: 0xc070cea  jal         func_1C33A8
    ctx->pc = 0x705024u;
    SET_GPR_U32(ctx, 31, 0x70502Cu);
    ctx->pc = 0x705028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705024u;
    // 0x705028: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C33A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C33A8u, 0x705024u, 0x70502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70502Cu;
label_70502c:
    // 0x70502c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x70502Cu;
    {
        const bool branch_taken_0x70502c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70502Cu;
        // 0x705030: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70502c) {
            ctx->pc = 0x705058u;
            goto label_705058;
        }
    }
    ctx->pc = 0x705034u;
label_705034:
    // 0x705034: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x705034u;
    SET_GPR_U32(ctx, 31, 0x70503Cu);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x705034u, 0x70503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70503Cu;
label_70503c:
    // 0x70503c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x70503cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x705040: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x705040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705044: 0x24c60ff8  addiu       $a2, $a2, 0xFF8
    ctx->pc = 0x705044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4088));
    // 0x705048: 0x2787c8c4  addiu       $a3, $gp, -0x373C
    ctx->pc = 0x705048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953156));
    // 0x70504c: 0xc070cea  jal         func_1C33A8
    ctx->pc = 0x70504Cu;
    SET_GPR_U32(ctx, 31, 0x705054u);
    ctx->pc = 0x705050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70504Cu;
    // 0x705050: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C33A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C33A8u, 0x70504Cu, 0x705054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705054u;
label_705054:
    // 0x705054: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x705054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_705058:
    // 0x705058: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x705058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70505c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x70505cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x705060: 0x3e00008  jr          $ra
    ctx->pc = 0x705060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x705064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705060u;
        // 0x705064: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x705060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x705068u;
}
