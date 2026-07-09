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

// Function: sub_0041AEE8
// Address: 0x41aee8 - 0x41af90
void sub_0041AEE8_0x41aee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041AEE8_0x41aee8");
#endif

    switch (ctx->pc) {
        case 0x41af28u: goto label_41af28;
        case 0x41af30u: goto label_41af30;
        case 0x41af54u: goto label_41af54;
        case 0x41af60u: goto label_41af60;
        default: break;
    }

    ctx->pc = 0x41aee8u;

    // 0x41aee8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x41aee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x41aeec: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41aeecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41aef0: 0x244289a0  addiu       $v0, $v0, -0x7660
    ctx->pc = 0x41aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936992));
    // 0x41aef4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x41aef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x41aef8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x41aef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x41aefc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41aefcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41af00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x41af00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x41af04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41af04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41af08: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x41af08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x41af0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x41af0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41af10: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x41af10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x41af14: 0x24130018  addiu       $s3, $zero, 0x18
    ctx->pc = 0x41af14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41af18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41af18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41af1c: 0x247488b4  addiu       $s4, $v1, -0x774C
    ctx->pc = 0x41af1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936756));
    // 0x41af20: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x41af20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x41af24: 0x0  nop
    ctx->pc = 0x41af24u;
    // NOP
label_41af28:
    // 0x41af28: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41AF28u;
    SET_GPR_U32(ctx, 31, 0x41AF30u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41AF28u, 0x41AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AF30u;
label_41af30:
    // 0x41af30: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x41af30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x41af34: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x41af34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x41af38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41af38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41af3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x41af3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41af40: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x41af40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x41af44: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x41af44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x41af48: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x41af48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x41af4c: 0xc10da9a  jal         func_436A68
    ctx->pc = 0x41AF4Cu;
    SET_GPR_U32(ctx, 31, 0x41AF54u);
    ctx->pc = 0x41AF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AF4Cu;
    // 0x41af50: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x436A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436A68u, 0x41AF4Cu, 0x41AF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AF54u;
label_41af54:
    // 0x41af54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41af54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41af58: 0xc10da6e  jal         func_4369B8
    ctx->pc = 0x41AF58u;
    SET_GPR_U32(ctx, 31, 0x41AF60u);
    ctx->pc = 0x41AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AF58u;
    // 0x41af5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4369B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4369B8u, 0x41AF58u, 0x41AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AF60u;
label_41af60:
    // 0x41af60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x41af60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x41af64: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x41af64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x41af68: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x41AF68u;
    {
        const bool branch_taken_0x41af68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AF68u;
        // 0x41af6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41af68) {
            ctx->pc = 0x41AF28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41af28;
        }
    }
    ctx->pc = 0x41AF70u;
    // 0x41af70: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x41af70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41af74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x41af74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41af78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x41af78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41af7c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x41af7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41af80: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x41af80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41af84: 0x3e00008  jr          $ra
    ctx->pc = 0x41AF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AF84u;
        // 0x41af88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AF8Cu;
    // 0x41af8c: 0x0  nop
    ctx->pc = 0x41af8cu;
    // NOP
}
