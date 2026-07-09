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

// Function: sub_00366B80
// Address: 0x366b80 - 0x366c60
void sub_00366B80_0x366b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366B80_0x366b80");
#endif

    switch (ctx->pc) {
        case 0x366ba4u: goto label_366ba4;
        case 0x366bacu: goto label_366bac;
        case 0x366bd8u: goto label_366bd8;
        case 0x366bfcu: goto label_366bfc;
        case 0x366c44u: goto label_366c44;
        case 0x366c4cu: goto label_366c4c;
        default: break;
    }

    ctx->pc = 0x366b80u;

    // 0x366b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x366b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x366b84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x366b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x366b88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366b8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x366b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x366b90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x366b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x366b94: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x366b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x366b9c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x366B9Cu;
    SET_GPR_U32(ctx, 31, 0x366BA4u);
    ctx->pc = 0x366BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366B9Cu;
    // 0x366ba0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x366B9Cu, 0x366BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366BA4u;
label_366ba4:
    // 0x366ba4: 0xc1197a4  jal         func_465E90
    ctx->pc = 0x366BA4u;
    SET_GPR_U32(ctx, 31, 0x366BACu);
    ctx->pc = 0x366BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366BA4u;
    // 0x366ba8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x366BA4u, 0x366BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366BACu;
label_366bac:
    // 0x366bac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x366bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x366bb0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x366bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x366bb4: 0x2463aa08  addiu       $v1, $v1, -0x55F8
    ctx->pc = 0x366bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945288));
    // 0x366bb8: 0x2442aa38  addiu       $v0, $v0, -0x55C8
    ctx->pc = 0x366bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945336));
    // 0x366bbc: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x366bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x366bc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x366bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x366bc4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x366bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x366bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366bcc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x366bccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x366bd0: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x366BD0u;
    SET_GPR_U32(ctx, 31, 0x366BD8u);
    ctx->pc = 0x366BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366BD0u;
    // 0x366bd4: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x366BD0u, 0x366BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366BD8u;
label_366bd8:
    // 0x366bd8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x366bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x366bdc: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x366bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x366be0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x366be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366be4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x366be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366be8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x366be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x366bec: 0x24c66c60  addiu       $a2, $a2, 0x6C60
    ctx->pc = 0x366becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27744));
    // 0x366bf0: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x366bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x366bf4: 0xc0fa802  jal         func_3EA008
    ctx->pc = 0x366BF4u;
    SET_GPR_U32(ctx, 31, 0x366BFCu);
    ctx->pc = 0x366BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366BF4u;
    // 0x366bf8: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA008u, 0x366BF4u, 0x366BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366BFCu;
label_366bfc:
    // 0x366bfc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x366bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x366c00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x366c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366c04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x366c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x366c08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x366c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x366c0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x366c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x366c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366c14: 0x3e00008  jr          $ra
    ctx->pc = 0x366C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366C14u;
        // 0x366c18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366C1Cu;
    // 0x366c1c: 0x0  nop
    ctx->pc = 0x366c1cu;
    // NOP
    // 0x366c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x366c24: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x366c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x366c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x366c30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366c34: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x366c38: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x366c3c: 0xc0fa544  jal         func_3E9510
    ctx->pc = 0x366C3Cu;
    SET_GPR_U32(ctx, 31, 0x366C44u);
    ctx->pc = 0x366C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366C3Cu;
    // 0x366c40: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x366C3Cu, 0x366C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366C44u;
label_366c44:
    // 0x366c44: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x366C44u;
    SET_GPR_U32(ctx, 31, 0x366C4Cu);
    ctx->pc = 0x366C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366C44u;
    // 0x366c48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366C44u, 0x366C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366C4Cu;
label_366c4c:
    // 0x366c4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x366c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366c54: 0x3e00008  jr          $ra
    ctx->pc = 0x366C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366C54u;
        // 0x366c58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366C5Cu;
    // 0x366c5c: 0x0  nop
    ctx->pc = 0x366c5cu;
    // NOP
}
