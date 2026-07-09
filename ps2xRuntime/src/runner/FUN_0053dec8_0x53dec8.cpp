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

// Function: FUN_0053dec8
// Address: 0x53dec8 - 0x53dfe8
void FUN_0053dec8_0x53dec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053dec8_0x53dec8");
#endif

    switch (ctx->pc) {
        case 0x53df10u: goto label_53df10;
        case 0x53df38u: goto label_53df38;
        case 0x53df4cu: goto label_53df4c;
        case 0x53df5cu: goto label_53df5c;
        case 0x53df6cu: goto label_53df6c;
        case 0x53df84u: goto label_53df84;
        case 0x53df94u: goto label_53df94;
        case 0x53dfa4u: goto label_53dfa4;
        default: break;
    }

    ctx->pc = 0x53dec8u;

    // 0x53dec8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x53dec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x53decc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x53deccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x53ded0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x53ded0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ded4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53ded4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x53ded8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x53ded8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53dedc: 0x26b10fbc  addiu       $s1, $s5, 0xFBC
    ctx->pc = 0x53dedcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4028));
    // 0x53dee0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x53dee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x53dee4: 0x26b20fd4  addiu       $s2, $s5, 0xFD4
    ctx->pc = 0x53dee4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4052));
    // 0x53dee8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x53dee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x53deec: 0x26b311c4  addiu       $s3, $s5, 0x11C4
    ctx->pc = 0x53deecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4548));
    // 0x53def0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x53def0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x53def4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x53def4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53def8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x53def8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x53defc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x53defcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df00: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x53df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53df04: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x53df04u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x53df08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53df08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53df0c: 0x0  nop
    ctx->pc = 0x53df0cu;
    // NOP
label_53df10:
    // 0x53df10: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x53df10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x53df14: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x53df14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x53df18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53df18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53df1c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x53DF1Cu;
    {
        const bool branch_taken_0x53df1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DF1Cu;
        // 0x53df20: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53df1c) {
            ctx->pc = 0x53DF74u;
            goto label_53df74;
        }
    }
    ctx->pc = 0x53DF24u;
    // 0x53df24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53df24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53df28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53df2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df30: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x53DF30u;
    SET_GPR_U32(ctx, 31, 0x53DF38u);
    ctx->pc = 0x53DF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DF30u;
    // 0x53df34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x53DF30u, 0x53DF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DF38u;
label_53df38:
    // 0x53df38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53df38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53df3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df40: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53df40u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53df44: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x53DF44u;
    SET_GPR_U32(ctx, 31, 0x53DF4Cu);
    ctx->pc = 0x53DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DF44u;
    // 0x53df48: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x53DF44u, 0x53DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DF4Cu;
label_53df4c:
    // 0x53df4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53df4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53df50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df54: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53DF54u;
    SET_GPR_U32(ctx, 31, 0x53DF5Cu);
    ctx->pc = 0x53DF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DF54u;
    // 0x53df58: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53DF54u, 0x53DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DF5Cu;
label_53df5c:
    // 0x53df5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53df5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53df60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df64: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x53DF64u;
    SET_GPR_U32(ctx, 31, 0x53DF6Cu);
    ctx->pc = 0x53DF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DF64u;
    // 0x53df68: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x53DF64u, 0x53DF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DF6Cu;
label_53df6c:
    // 0x53df6c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x53DF6Cu;
    {
        const bool branch_taken_0x53df6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DF6Cu;
        // 0x53df70: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53df6c) {
            ctx->pc = 0x53DFA8u;
            goto label_53dfa8;
        }
    }
    ctx->pc = 0x53DF74u;
label_53df74:
    // 0x53df74: 0x2690006c  addiu       $s0, $s4, 0x6C
    ctx->pc = 0x53df74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x53df78: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x53df78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df7c: 0xc12c88a  jal         func_4B2228
    ctx->pc = 0x53DF7Cu;
    SET_GPR_U32(ctx, 31, 0x53DF84u);
    ctx->pc = 0x53DF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DF7Cu;
    // 0x53df80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2228u, 0x53DF7Cu, 0x53DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DF84u;
label_53df84:
    // 0x53df84: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53DF84u;
    {
        const bool branch_taken_0x53df84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DF84u;
        // 0x53df88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53df84) {
            ctx->pc = 0x53DFA4u;
            goto label_53dfa4;
        }
    }
    ctx->pc = 0x53DF8Cu;
    // 0x53df8c: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x53DF8Cu;
    SET_GPR_U32(ctx, 31, 0x53DF94u);
    ctx->pc = 0x53DF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DF8Cu;
    // 0x53df90: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x53DF8Cu, 0x53DF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DF94u;
label_53df94:
    // 0x53df94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53df94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53df98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53df9c: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x53DF9Cu;
    SET_GPR_U32(ctx, 31, 0x53DFA4u);
    ctx->pc = 0x53DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DF9Cu;
    // 0x53dfa0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x53DF9Cu, 0x53DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DFA4u;
label_53dfa4:
    // 0x53dfa4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x53dfa4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_53dfa8:
    // 0x53dfa8: 0x265200f8  addiu       $s2, $s2, 0xF8
    ctx->pc = 0x53dfa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
    // 0x53dfac: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x53dfacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x53dfb0: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x53dfb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53dfb4: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x53DFB4u;
    {
        const bool branch_taken_0x53dfb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DFB4u;
        // 0x53dfb8: 0x26730194  addiu       $s3, $s3, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dfb4) {
            ctx->pc = 0x53DF10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53df10;
        }
    }
    ctx->pc = 0x53DFBCu;
    // 0x53dfbc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x53dfbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53dfc0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53dfc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53dfc4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53dfc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53dfc8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x53dfc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53dfcc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x53dfccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53dfd0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x53dfd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53dfd4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x53dfd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53dfd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53dfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53dfdc: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x53dfdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53dfe0: 0x3e00008  jr          $ra
    ctx->pc = 0x53DFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DFE0u;
        // 0x53dfe4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53DFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53DFE8u;
}
