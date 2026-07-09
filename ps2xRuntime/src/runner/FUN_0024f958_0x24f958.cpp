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

// Function: FUN_0024f958
// Address: 0x24f958 - 0x24f9e0
void FUN_0024f958_0x24f958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024f958_0x24f958");
#endif

    switch (ctx->pc) {
        case 0x24f9a4u: goto label_24f9a4;
        case 0x24f9b4u: goto label_24f9b4;
        case 0x24f9c4u: goto label_24f9c4;
        case 0x24f9d4u: goto label_24f9d4;
        default: break;
    }

    ctx->pc = 0x24f958u;

    // 0x24f958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f95c: 0x8f83e5c4  lw          $v1, -0x1A3C($gp)
    ctx->pc = 0x24f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f964: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24f964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24f968: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24f968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f96c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24F96Cu;
    {
        const bool branch_taken_0x24f96c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F96Cu;
        // 0x24f970: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f96c) {
            ctx->pc = 0x24F9BCu;
            goto label_24f9bc;
        }
    }
    ctx->pc = 0x24F974u;
    // 0x24f974: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F974u;
    {
        const bool branch_taken_0x24f974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f974) {
            ctx->pc = 0x24F978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F974u;
            // 0x24f978: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F98Cu;
            goto label_24f98c;
        }
    }
    ctx->pc = 0x24F97Cu;
    // 0x24f97c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24F97Cu;
    {
        const bool branch_taken_0x24f97c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F97Cu;
        // 0x24f980: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f97c) {
            ctx->pc = 0x24F9ACu;
            goto label_24f9ac;
        }
    }
    ctx->pc = 0x24F984u;
    // 0x24f984: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24F984u;
    {
        const bool branch_taken_0x24f984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f984) {
            ctx->pc = 0x24F9D8u;
            goto label_24f9d8;
        }
    }
    ctx->pc = 0x24F98Cu;
label_24f98c:
    // 0x24f98c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x24F98Cu;
    {
        const bool branch_taken_0x24f98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F98Cu;
        // 0x24f990: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f98c) {
            ctx->pc = 0x24F9CCu;
            goto label_24f9cc;
        }
    }
    ctx->pc = 0x24F994u;
    // 0x24f994: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24F994u;
    {
        const bool branch_taken_0x24f994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F994u;
        // 0x24f998: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f994) {
            ctx->pc = 0x24F9D8u;
            goto label_24f9d8;
        }
    }
    ctx->pc = 0x24F99Cu;
    // 0x24f99c: 0xc06477e  jal         func_191DF8
    ctx->pc = 0x24F99Cu;
    SET_GPR_U32(ctx, 31, 0x24F9A4u);
    ctx->pc = 0x191DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191DF8u, 0x24F99Cu, 0x24F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F9A4u;
label_24f9a4:
    // 0x24f9a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24F9A4u;
    {
        const bool branch_taken_0x24f9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9A4u;
        // 0x24f9a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f9a4) {
            ctx->pc = 0x24F9D8u;
            goto label_24f9d8;
        }
    }
    ctx->pc = 0x24F9ACu;
label_24f9ac:
    // 0x24f9ac: 0xc0897ba  jal         func_225EE8
    ctx->pc = 0x24F9ACu;
    SET_GPR_U32(ctx, 31, 0x24F9B4u);
    ctx->pc = 0x225EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225EE8u, 0x24F9ACu, 0x24F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F9B4u;
label_24f9b4:
    // 0x24f9b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24F9B4u;
    {
        const bool branch_taken_0x24f9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9B4u;
        // 0x24f9b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f9b4) {
            ctx->pc = 0x24F9D8u;
            goto label_24f9d8;
        }
    }
    ctx->pc = 0x24F9BCu;
label_24f9bc:
    // 0x24f9bc: 0xc089ce8  jal         func_2273A0
    ctx->pc = 0x24F9BCu;
    SET_GPR_U32(ctx, 31, 0x24F9C4u);
    ctx->pc = 0x2273A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2273A0u, 0x24F9BCu, 0x24F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F9C4u;
label_24f9c4:
    // 0x24f9c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24F9C4u;
    {
        const bool branch_taken_0x24f9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9C4u;
        // 0x24f9c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f9c4) {
            ctx->pc = 0x24F9D8u;
            goto label_24f9d8;
        }
    }
    ctx->pc = 0x24F9CCu;
label_24f9cc:
    // 0x24f9cc: 0xc089fbe  jal         func_227EF8
    ctx->pc = 0x24F9CCu;
    SET_GPR_U32(ctx, 31, 0x24F9D4u);
    ctx->pc = 0x227EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227EF8u, 0x24F9CCu, 0x24F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F9D4u;
label_24f9d4:
    // 0x24f9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24f9d8:
    // 0x24f9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x24F9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9D8u;
        // 0x24f9dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F9E0u;
}
