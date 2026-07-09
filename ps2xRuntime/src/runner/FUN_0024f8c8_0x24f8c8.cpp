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

// Function: FUN_0024f8c8
// Address: 0x24f8c8 - 0x24f958
void FUN_0024f8c8_0x24f8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024f8c8_0x24f8c8");
#endif

    switch (ctx->pc) {
        case 0x24f918u: goto label_24f918;
        case 0x24f928u: goto label_24f928;
        case 0x24f938u: goto label_24f938;
        case 0x24f948u: goto label_24f948;
        default: break;
    }

    ctx->pc = 0x24f8c8u;

    // 0x24f8c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f8cc: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f8d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f8d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24f8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24f8d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24f8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24f8dc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x24f8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f8e0: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x24F8E0u;
    {
        const bool branch_taken_0x24f8e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x24F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F8E0u;
        // 0x24f8e4: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f8e0) {
            ctx->pc = 0x24F930u;
            goto label_24f930;
        }
    }
    ctx->pc = 0x24F8E8u;
    // 0x24f8e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F8E8u;
    {
        const bool branch_taken_0x24f8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F8E8u;
        // 0x24f8ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f8e8) {
            ctx->pc = 0x24F900u;
            goto label_24f900;
        }
    }
    ctx->pc = 0x24F8F0u;
    // 0x24f8f0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x24F8F0u;
    {
        const bool branch_taken_0x24f8f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F8F0u;
        // 0x24f8f4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f8f0) {
            ctx->pc = 0x24F920u;
            goto label_24f920;
        }
    }
    ctx->pc = 0x24F8F8u;
    // 0x24f8f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24F8F8u;
    {
        const bool branch_taken_0x24f8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F8F8u;
        // 0x24f8fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f8f8) {
            ctx->pc = 0x24F950u;
            goto label_24f950;
        }
    }
    ctx->pc = 0x24F900u;
label_24f900:
    // 0x24f900: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x24F900u;
    {
        const bool branch_taken_0x24f900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F900u;
        // 0x24f904: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f900) {
            ctx->pc = 0x24F940u;
            goto label_24f940;
        }
    }
    ctx->pc = 0x24F908u;
    // 0x24f908: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24F908u;
    {
        const bool branch_taken_0x24f908 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x24F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F908u;
        // 0x24f90c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f908) {
            ctx->pc = 0x24F94Cu;
            goto label_24f94c;
        }
    }
    ctx->pc = 0x24F910u;
    // 0x24f910: 0xc064752  jal         func_191D48
    ctx->pc = 0x24F910u;
    SET_GPR_U32(ctx, 31, 0x24F918u);
    ctx->pc = 0x191D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191D48u, 0x24F910u, 0x24F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F918u;
label_24f918:
    // 0x24f918: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24F918u;
    {
        const bool branch_taken_0x24f918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F918u;
        // 0x24f91c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f918) {
            ctx->pc = 0x24F948u;
            goto label_24f948;
        }
    }
    ctx->pc = 0x24F920u;
label_24f920:
    // 0x24f920: 0xc089798  jal         func_225E60
    ctx->pc = 0x24F920u;
    SET_GPR_U32(ctx, 31, 0x24F928u);
    ctx->pc = 0x24F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F920u;
    // 0x24f924: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E60u, 0x24F920u, 0x24F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F928u;
label_24f928:
    // 0x24f928: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24F928u;
    {
        const bool branch_taken_0x24f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F928u;
        // 0x24f92c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f928) {
            ctx->pc = 0x24F94Cu;
            goto label_24f94c;
        }
    }
    ctx->pc = 0x24F930u;
label_24f930:
    // 0x24f930: 0xc089ccc  jal         func_227330
    ctx->pc = 0x24F930u;
    SET_GPR_U32(ctx, 31, 0x24F938u);
    ctx->pc = 0x24F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F930u;
    // 0x24f934: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227330u, 0x24F930u, 0x24F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F938u;
label_24f938:
    // 0x24f938: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24F938u;
    {
        const bool branch_taken_0x24f938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F938u;
        // 0x24f93c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f938) {
            ctx->pc = 0x24F94Cu;
            goto label_24f94c;
        }
    }
    ctx->pc = 0x24F940u;
label_24f940:
    // 0x24f940: 0xc089fd4  jal         func_227F50
    ctx->pc = 0x24F940u;
    SET_GPR_U32(ctx, 31, 0x24F948u);
    ctx->pc = 0x24F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F940u;
    // 0x24f944: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227F50u, 0x24F940u, 0x24F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F948u;
label_24f948:
    // 0x24f948: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24f948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24f94c:
    // 0x24f94c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f950:
    // 0x24f950: 0x3e00008  jr          $ra
    ctx->pc = 0x24F950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F950u;
        // 0x24f954: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F958u;
}
