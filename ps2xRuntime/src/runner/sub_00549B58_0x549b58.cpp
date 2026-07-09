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

// Function: sub_00549B58
// Address: 0x549b58 - 0x549c80
void sub_00549B58_0x549b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549B58_0x549b58");
#endif

    switch (ctx->pc) {
        case 0x549b90u: goto label_549b90;
        case 0x549bd8u: goto label_549bd8;
        case 0x549be0u: goto label_549be0;
        case 0x549be8u: goto label_549be8;
        case 0x549c0cu: goto label_549c0c;
        case 0x549c18u: goto label_549c18;
        case 0x549c24u: goto label_549c24;
        case 0x549c30u: goto label_549c30;
        default: break;
    }

    ctx->pc = 0x549b58u;

    // 0x549b58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x549b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x549b5c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x549b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x549b60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x549b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x549b64: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x549b64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549b68: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x549b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x549b6c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x549b6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549b70: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x549b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x549b74: 0x26fe14a4  addiu       $fp, $s7, 0x14A4
    ctx->pc = 0x549b74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 5284));
    // 0x549b78: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x549b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x549b7c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x549b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x549b80: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x549b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x549b84: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x549b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x549b88: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x549b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x549b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_549b90:
    // 0x549b90: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x549b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x549b94: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x549b94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x549b98: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x549b98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x549b9c: 0x24c64420  addiu       $a2, $a2, 0x4420
    ctx->pc = 0x549b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17440));
    // 0x549ba0: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x549ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x549ba4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x549ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x549ba8: 0x2822018  mult        $a0, $s4, $v0
    ctx->pc = 0x549ba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x549bac: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x549bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x549bb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x549bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549bb4: 0x2463142c  addiu       $v1, $v1, 0x142C
    ctx->pc = 0x549bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5164));
    // 0x549bb8: 0x46a821  addu        $s5, $v0, $a2
    ctx->pc = 0x549bb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x549bbc: 0x2e39821  addu        $s3, $s7, $v1
    ctx->pc = 0x549bbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x549bc0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x549bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x549bc4: 0x24841148  addiu       $a0, $a0, 0x1148
    ctx->pc = 0x549bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4424));
    // 0x549bc8: 0x26960001  addiu       $s6, $s4, 0x1
    ctx->pc = 0x549bc8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x549bcc: 0x2e48821  addu        $s1, $s7, $a0
    ctx->pc = 0x549bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x549bd0: 0xc1d6344  jal         func_758D10
    ctx->pc = 0x549BD0u;
    SET_GPR_U32(ctx, 31, 0x549BD8u);
    ctx->pc = 0x549BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549BD0u;
    // 0x549bd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758D10u, 0x549BD0u, 0x549BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549BD8u;
label_549bd8:
    // 0x549bd8: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x549bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x549bdc: 0x0  nop
    ctx->pc = 0x549bdcu;
    // NOP
label_549be0:
    // 0x549be0: 0xc15fc54  jal         func_57F150
    ctx->pc = 0x549BE0u;
    SET_GPR_U32(ctx, 31, 0x549BE8u);
    ctx->pc = 0x549BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549BE0u;
    // 0x549be4: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F150u, 0x549BE0u, 0x549BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549BE8u;
label_549be8:
    // 0x549be8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x549be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549bec: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x549becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x549bf0: 0x50900a  movz        $s2, $v0, $s0
    ctx->pc = 0x549bf0u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x549bf4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x549BF4u;
    {
        const bool branch_taken_0x549bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x549BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549BF4u;
        // 0x549bf8: 0x2e420004  sltiu       $v0, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x549bf4) {
            ctx->pc = 0x549C04u;
            goto label_549c04;
        }
    }
    ctx->pc = 0x549BFCu;
    // 0x549bfc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x549BFCu;
    {
        const bool branch_taken_0x549bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549BFCu;
        // 0x549c00: 0x2b21021  addu        $v0, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549bfc) {
            ctx->pc = 0x549BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549be0;
        }
    }
    ctx->pc = 0x549C04u;
label_549c04:
    // 0x549c04: 0xc1d62fa  jal         func_758BE8
    ctx->pc = 0x549C04u;
    SET_GPR_U32(ctx, 31, 0x549C0Cu);
    ctx->pc = 0x549C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549C04u;
    // 0x549c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758BE8u, 0x549C04u, 0x549C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549C0Cu;
label_549c0c:
    // 0x549c0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x549c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549c10: 0xc1d63a2  jal         func_758E88
    ctx->pc = 0x549C10u;
    SET_GPR_U32(ctx, 31, 0x549C18u);
    ctx->pc = 0x549C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549C10u;
    // 0x549c14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758E88u, 0x549C10u, 0x549C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549C18u;
label_549c18:
    // 0x549c18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x549c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549c1c: 0xc1d6300  jal         func_758C00
    ctx->pc = 0x549C1Cu;
    SET_GPR_U32(ctx, 31, 0x549C24u);
    ctx->pc = 0x549C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549C1Cu;
    // 0x549c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758C00u, 0x549C1Cu, 0x549C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549C24u;
label_549c24:
    // 0x549c24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x549c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549c28: 0xc1d6304  jal         func_758C10
    ctx->pc = 0x549C28u;
    SET_GPR_U32(ctx, 31, 0x549C30u);
    ctx->pc = 0x549C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549C28u;
    // 0x549c2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758C10u, 0x549C28u, 0x549C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549C30u;
label_549c30:
    // 0x549c30: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x549c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x549c34: 0x3d42821  addu        $a1, $fp, $s4
    ctx->pc = 0x549c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x549c38: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x549c38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x549c3c: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x549c3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549c40: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x549c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x549c44: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x549C44u;
    {
        const bool branch_taken_0x549c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549C44u;
        // 0x549c48: 0xa0a40000  sb          $a0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549c44) {
            ctx->pc = 0x549B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549b90;
        }
    }
    ctx->pc = 0x549C4Cu;
    // 0x549c4c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x549c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x549c50: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x549c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x549c54: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x549c54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x549c58: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x549c58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x549c5c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x549c5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x549c60: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x549c60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x549c64: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x549c64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x549c68: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x549c68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549c6c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x549c6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549c74: 0x3e00008  jr          $ra
    ctx->pc = 0x549C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549C74u;
        // 0x549c78: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549C7Cu;
    // 0x549c7c: 0x0  nop
    ctx->pc = 0x549c7cu;
    // NOP
}
