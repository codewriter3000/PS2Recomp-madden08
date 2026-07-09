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

// Function: sub_0043DF78
// Address: 0x43df78 - 0x43e030
void sub_0043DF78_0x43df78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043DF78_0x43df78");
#endif

    switch (ctx->pc) {
        case 0x43df98u: goto label_43df98;
        case 0x43dfacu: goto label_43dfac;
        case 0x43dfc0u: goto label_43dfc0;
        case 0x43dfc8u: goto label_43dfc8;
        case 0x43dfd0u: goto label_43dfd0;
        case 0x43dfe0u: goto label_43dfe0;
        case 0x43dff8u: goto label_43dff8;
        case 0x43e00cu: goto label_43e00c;
        default: break;
    }

    ctx->pc = 0x43df78u;

    // 0x43df78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43df78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43df7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43df7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43df80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43df80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43df84: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43df84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43df88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x43df88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x43df8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43df8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43df90: 0xc18d35c  jal         func_634D70
    ctx->pc = 0x43DF90u;
    SET_GPR_U32(ctx, 31, 0x43DF98u);
    ctx->pc = 0x43DF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DF90u;
    // 0x43df94: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634D70u, 0x43DF90u, 0x43DF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DF98u;
label_43df98:
    // 0x43df98: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x43df98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43df9c: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x43DF9Cu;
    {
        const bool branch_taken_0x43df9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DF9Cu;
        // 0x43dfa0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43df9c) {
            ctx->pc = 0x43E00Cu;
            goto label_43e00c;
        }
    }
    ctx->pc = 0x43DFA4u;
    // 0x43dfa4: 0xc105766  jal         func_415D98
    ctx->pc = 0x43DFA4u;
    SET_GPR_U32(ctx, 31, 0x43DFACu);
    ctx->pc = 0x415D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415D98u, 0x43DFA4u, 0x43DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DFACu;
label_43dfac:
    // 0x43dfac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x43dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43dfb0: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x43DFB0u;
    {
        const bool branch_taken_0x43dfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x43DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DFB0u;
        // 0x43dfb4: 0x3402fffe  ori         $v0, $zero, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dfb0) {
            ctx->pc = 0x43E00Cu;
            goto label_43e00c;
        }
    }
    ctx->pc = 0x43DFB8u;
    // 0x43dfb8: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43DFB8u;
    SET_GPR_U32(ctx, 31, 0x43DFC0u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43DFB8u, 0x43DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DFC0u;
label_43dfc0:
    // 0x43dfc0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43DFC0u;
    SET_GPR_U32(ctx, 31, 0x43DFC8u);
    ctx->pc = 0x43DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DFC0u;
    // 0x43dfc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43DFC0u, 0x43DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DFC8u;
label_43dfc8:
    // 0x43dfc8: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x43DFC8u;
    SET_GPR_U32(ctx, 31, 0x43DFD0u);
    ctx->pc = 0x43DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DFC8u;
    // 0x43dfcc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x43DFC8u, 0x43DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DFD0u;
label_43dfd0:
    // 0x43dfd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x43dfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dfd4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43dfd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dfd8: 0xc10579a  jal         func_415E68
    ctx->pc = 0x43DFD8u;
    SET_GPR_U32(ctx, 31, 0x43DFE0u);
    ctx->pc = 0x43DFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DFD8u;
    // 0x43dfdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x43DFD8u, 0x43DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DFE0u;
label_43dfe0:
    // 0x43dfe0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43dfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43dfe4: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x43dfe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x43dfe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43dfe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dfec: 0x24a5c898  addiu       $a1, $a1, -0x3768
    ctx->pc = 0x43dfecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953112));
    // 0x43dff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43DFF0u;
    SET_GPR_U32(ctx, 31, 0x43DFF8u);
    ctx->pc = 0x43DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DFF0u;
    // 0x43dff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43DFF0u, 0x43DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DFF8u;
label_43dff8:
    // 0x43dff8: 0x97a70002  lhu         $a3, 0x2($sp)
    ctx->pc = 0x43dff8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x43dffc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43dffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e000: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x43e000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e004: 0xc10e6ee  jal         func_439BB8
    ctx->pc = 0x43E004u;
    SET_GPR_U32(ctx, 31, 0x43E00Cu);
    ctx->pc = 0x43E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E004u;
    // 0x43e008: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439BB8u, 0x43E004u, 0x43E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E00Cu;
label_43e00c:
    // 0x43e00c: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x43e00cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x43e010: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x43e010u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x43e014: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43e014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43e018: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43e018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43e01c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43e01cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43e020: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43e020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43e024: 0x3e00008  jr          $ra
    ctx->pc = 0x43E024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E024u;
        // 0x43e028: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E02Cu;
    // 0x43e02c: 0x0  nop
    ctx->pc = 0x43e02cu;
    // NOP
}
