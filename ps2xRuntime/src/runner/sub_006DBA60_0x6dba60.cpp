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

// Function: sub_006DBA60
// Address: 0x6dba60 - 0x6dbb20
void sub_006DBA60_0x6dba60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DBA60_0x6dba60");
#endif

    switch (ctx->pc) {
        case 0x6dba7cu: goto label_6dba7c;
        case 0x6dba8cu: goto label_6dba8c;
        case 0x6dba9cu: goto label_6dba9c;
        case 0x6dbaf0u: goto label_6dbaf0;
        case 0x6dbb08u: goto label_6dbb08;
        default: break;
    }

    ctx->pc = 0x6dba60u;

    // 0x6dba60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dba60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dba64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dba64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dba68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dba6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dba6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dba70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dba70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dba74: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x6DBA74u;
    SET_GPR_U32(ctx, 31, 0x6DBA7Cu);
    ctx->pc = 0x6DBA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBA74u;
    // 0x6dba78: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x6DBA74u, 0x6DBA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBA7Cu;
label_6dba7c:
    // 0x6dba7c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DBA7Cu;
    {
        const bool branch_taken_0x6dba7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DBA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBA7Cu;
        // 0x6dba80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dba7c) {
            ctx->pc = 0x6DBA94u;
            goto label_6dba94;
        }
    }
    ctx->pc = 0x6DBA84u;
    // 0x6dba84: 0xc1b62fa  jal         func_6D8BE8
    ctx->pc = 0x6DBA84u;
    SET_GPR_U32(ctx, 31, 0x6DBA8Cu);
    ctx->pc = 0x6DBA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBA84u;
    // 0x6dba88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BE8u, 0x6DBA84u, 0x6DBA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBA8Cu;
label_6dba8c:
    // 0x6dba8c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6DBA8Cu;
    {
        const bool branch_taken_0x6dba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBA8Cu;
        // 0x6dba90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dba8c) {
            ctx->pc = 0x6DBB0Cu;
            goto label_6dbb0c;
        }
    }
    ctx->pc = 0x6DBA94u;
label_6dba94:
    // 0x6dba94: 0xc1a27be  jal         func_689EF8
    ctx->pc = 0x6DBA94u;
    SET_GPR_U32(ctx, 31, 0x6DBA9Cu);
    ctx->pc = 0x689EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689EF8u, 0x6DBA94u, 0x6DBA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBA9Cu;
label_6dba9c:
    // 0x6dba9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dba9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbaa0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6DBAA0u;
    {
        const bool branch_taken_0x6dbaa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBAA0u;
        // 0x6dbaa4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbaa0) {
            ctx->pc = 0x6DBAD4u;
            goto label_6dbad4;
        }
    }
    ctx->pc = 0x6DBAA8u;
    // 0x6dbaa8: 0x1c600006  bgtz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DBAA8u;
    {
        const bool branch_taken_0x6dbaa8 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x6DBAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBAA8u;
        // 0x6dbaac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbaa8) {
            ctx->pc = 0x6DBAC4u;
            goto label_6dbac4;
        }
    }
    ctx->pc = 0x6DBAB0u;
    // 0x6dbab0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6dbab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dbab4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6DBAB4u;
    {
        const bool branch_taken_0x6dbab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DBAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBAB4u;
        // 0x6dbab8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbab4) {
            ctx->pc = 0x6DBAF8u;
            goto label_6dbaf8;
        }
    }
    ctx->pc = 0x6DBABCu;
    // 0x6dbabc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6DBABCu;
    {
        const bool branch_taken_0x6dbabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBABCu;
        // 0x6dbac0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbabc) {
            ctx->pc = 0x6DBB0Cu;
            goto label_6dbb0c;
        }
    }
    ctx->pc = 0x6DBAC4u;
label_6dbac4:
    // 0x6dbac4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DBAC4u;
    {
        const bool branch_taken_0x6dbac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DBAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBAC4u;
        // 0x6dbac8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbac4) {
            ctx->pc = 0x6DBAE0u;
            goto label_6dbae0;
        }
    }
    ctx->pc = 0x6DBACCu;
    // 0x6dbacc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6DBACCu;
    {
        const bool branch_taken_0x6dbacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBACCu;
        // 0x6dbad0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbacc) {
            ctx->pc = 0x6DBB0Cu;
            goto label_6dbb0c;
        }
    }
    ctx->pc = 0x6DBAD4u;
label_6dbad4:
    // 0x6dbad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dbad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6DBAD8u;
    {
        const bool branch_taken_0x6dbad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBAD8u;
        // 0x6dbadc: 0x24a59990  addiu       $a1, $a1, -0x6670 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbad8) {
            ctx->pc = 0x6DBAE8u;
            goto label_6dbae8;
        }
    }
    ctx->pc = 0x6DBAE0u;
label_6dbae0:
    // 0x6dbae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dbae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbae4: 0x24a59998  addiu       $a1, $a1, -0x6668
    ctx->pc = 0x6dbae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941080));
label_6dbae8:
    // 0x6dbae8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DBAE8u;
    SET_GPR_U32(ctx, 31, 0x6DBAF0u);
    ctx->pc = 0x6DBAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBAE8u;
    // 0x6dbaec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DBAE8u, 0x6DBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBAF0u;
label_6dbaf0:
    // 0x6dbaf0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DBAF0u;
    {
        const bool branch_taken_0x6dbaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBAF0u;
        // 0x6dbaf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbaf0) {
            ctx->pc = 0x6DBB0Cu;
            goto label_6dbb0c;
        }
    }
    ctx->pc = 0x6DBAF8u;
label_6dbaf8:
    // 0x6dbaf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dbaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbafc: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x6dbafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x6dbb00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DBB00u;
    SET_GPR_U32(ctx, 31, 0x6DBB08u);
    ctx->pc = 0x6DBB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBB00u;
    // 0x6dbb04: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DBB00u, 0x6DBB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBB08u;
label_6dbb08:
    // 0x6dbb08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dbb08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6dbb0c:
    // 0x6dbb0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dbb0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dbb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dbb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dbb14: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBB14u;
        // 0x6dbb18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBB1Cu;
    // 0x6dbb1c: 0x0  nop
    ctx->pc = 0x6dbb1cu;
    // NOP
}
