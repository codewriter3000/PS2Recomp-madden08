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

// Function: sub_00822E80
// Address: 0x822e80 - 0x822f10
void sub_00822E80_0x822e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00822E80_0x822e80");
#endif

    switch (ctx->pc) {
        case 0x822ebcu: goto label_822ebc;
        case 0x822ed4u: goto label_822ed4;
        case 0x822ee8u: goto label_822ee8;
        default: break;
    }

    ctx->pc = 0x822e80u;

    // 0x822e80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x822e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x822e84: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x822e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x822e88: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x822e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x822e8c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x822e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x822e90: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x822e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x822e94: 0x2453fc5c  addiu       $s3, $v0, -0x3A4
    ctx->pc = 0x822e94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966364));
    // 0x822e98: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x822e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x822e9c: 0x24718f68  addiu       $s1, $v1, -0x7098
    ctx->pc = 0x822e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938472));
    // 0x822ea0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x822ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x822ea4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x822ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822ea8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x822ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x822eac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x822eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822eb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x822eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822eb4: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x822EB4u;
    SET_GPR_U32(ctx, 31, 0x822EBCu);
    ctx->pc = 0x822EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822EB4u;
    // 0x822eb8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x822EB4u, 0x822EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822EBCu;
label_822ebc:
    // 0x822ebc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x822EBCu;
    {
        const bool branch_taken_0x822ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x822EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822EBCu;
        // 0x822ec0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822ebc) {
            ctx->pc = 0x822EECu;
            goto label_822eec;
        }
    }
    ctx->pc = 0x822EC4u;
    // 0x822ec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x822ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822ec8: 0x8e05fd10  lw          $a1, -0x2F0($s0)
    ctx->pc = 0x822ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294966544)));
    // 0x822ecc: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x822ECCu;
    SET_GPR_U32(ctx, 31, 0x822ED4u);
    ctx->pc = 0x822ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822ECCu;
    // 0x822ed0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x822ECCu, 0x822ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822ED4u;
label_822ed4:
    // 0x822ed4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x822ED4u;
    {
        const bool branch_taken_0x822ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x822ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822ED4u;
        // 0x822ed8: 0x8e05fd10  lw          $a1, -0x2F0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294966544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822ed4) {
            ctx->pc = 0x822EECu;
            goto label_822eec;
        }
    }
    ctx->pc = 0x822EDCu;
    // 0x822edc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x822edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822ee0: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x822EE0u;
    SET_GPR_U32(ctx, 31, 0x822EE8u);
    ctx->pc = 0x822EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822EE0u;
    // 0x822ee4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x822EE0u, 0x822EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822EE8u;
label_822ee8:
    // 0x822ee8: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x822ee8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_822eec:
    // 0x822eec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x822eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822ef0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x822ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x822ef4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x822ef4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x822ef8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x822ef8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x822efc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x822efcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x822f00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x822f00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x822f04: 0x3e00008  jr          $ra
    ctx->pc = 0x822F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x822F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822F04u;
        // 0x822f08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x822F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x822F0Cu;
    // 0x822f0c: 0x0  nop
    ctx->pc = 0x822f0cu;
    // NOP
}
