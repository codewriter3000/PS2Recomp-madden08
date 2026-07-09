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

// Function: FUN_0073f8e8
// Address: 0x73f8e8 - 0x73f960
void FUN_0073f8e8_0x73f8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073f8e8_0x73f8e8");
#endif

    ctx->pc = 0x73f8e8u;

    // 0x73f8e8: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x73F8E8u;
    {
        const bool branch_taken_0x73f8e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F8E8u;
        // 0x73f8ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f8e8) {
            ctx->pc = 0x73F954u;
            goto label_73f954;
        }
    }
    ctx->pc = 0x73F8F0u;
    // 0x73f8f0: 0x90840b30  lbu         $a0, 0xB30($a0)
    ctx->pc = 0x73f8f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x73f8f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73f8f8: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x73F8F8u;
    {
        const bool branch_taken_0x73f8f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F8F8u;
        // 0x73f8fc: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f8f8) {
            ctx->pc = 0x73F950u;
            goto label_73f950;
        }
    }
    ctx->pc = 0x73F900u;
    // 0x73f900: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x73f900u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x73f904: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73F904u;
    {
        const bool branch_taken_0x73f904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F904u;
        // 0x73f908: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f904) {
            ctx->pc = 0x73F91Cu;
            goto label_73f91c;
        }
    }
    ctx->pc = 0x73F90Cu;
    // 0x73f90c: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x73F90Cu;
    {
        const bool branch_taken_0x73f90c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F90Cu;
        // 0x73f910: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f90c) {
            ctx->pc = 0x73F948u;
            goto label_73f948;
        }
    }
    ctx->pc = 0x73F914u;
    // 0x73f914: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x73F914u;
    {
        const bool branch_taken_0x73f914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f914) {
            ctx->pc = 0x73F958u;
            goto label_73f958;
        }
    }
    ctx->pc = 0x73F91Cu;
label_73f91c:
    // 0x73f91c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x73f91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x73f920: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73F920u;
    {
        const bool branch_taken_0x73f920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F920u;
        // 0x73f924: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f920) {
            ctx->pc = 0x73F938u;
            goto label_73f938;
        }
    }
    ctx->pc = 0x73F928u;
    // 0x73f928: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73F928u;
    {
        const bool branch_taken_0x73f928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F928u;
        // 0x73f92c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f928) {
            ctx->pc = 0x73F940u;
            goto label_73f940;
        }
    }
    ctx->pc = 0x73F930u;
    // 0x73f930: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x73F930u;
    {
        const bool branch_taken_0x73f930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f930) {
            ctx->pc = 0x73F958u;
            goto label_73f958;
        }
    }
    ctx->pc = 0x73F938u;
label_73f938:
    // 0x73f938: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x73F938u;
    {
        const bool branch_taken_0x73f938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F938u;
        // 0x73f93c: 0x24030011  addiu       $v1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f938) {
            ctx->pc = 0x73F954u;
            goto label_73f954;
        }
    }
    ctx->pc = 0x73F940u;
label_73f940:
    // 0x73f940: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73F940u;
    {
        const bool branch_taken_0x73f940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F940u;
        // 0x73f944: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f940) {
            ctx->pc = 0x73F954u;
            goto label_73f954;
        }
    }
    ctx->pc = 0x73F948u;
label_73f948:
    // 0x73f948: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73F948u;
    {
        const bool branch_taken_0x73f948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F948u;
        // 0x73f94c: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f948) {
            ctx->pc = 0x73F954u;
            goto label_73f954;
        }
    }
    ctx->pc = 0x73F950u;
label_73f950:
    // 0x73f950: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x73f950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_73f954:
    // 0x73f954: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x73f954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_73f958:
    // 0x73f958: 0x3e00008  jr          $ra
    ctx->pc = 0x73F958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73F960u;
}
