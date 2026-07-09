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

// Function: sub_0026F958
// Address: 0x26f958 - 0x26f998
void sub_0026F958_0x26f958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F958_0x26f958");
#endif

    switch (ctx->pc) {
        case 0x26f978u: goto label_26f978;
        case 0x26f988u: goto label_26f988;
        default: break;
    }

    ctx->pc = 0x26f958u;

    // 0x26f958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26f958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26f95c: 0x8f83ef08  lw          $v1, -0x10F8($gp)
    ctx->pc = 0x26f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962952)));
    // 0x26f960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f964: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x26f964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x26f968: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26F968u;
    {
        const bool branch_taken_0x26f968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F968u;
        // 0x26f96c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f968) {
            ctx->pc = 0x26F980u;
            goto label_26f980;
        }
    }
    ctx->pc = 0x26F970u;
    // 0x26f970: 0xc09bcf6  jal         func_26F3D8
    ctx->pc = 0x26F970u;
    SET_GPR_U32(ctx, 31, 0x26F978u);
    ctx->pc = 0x26F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F970u;
    // 0x26f974: 0x8f85ef00  lw          $a1, -0x1100($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F3D8u, 0x26F970u, 0x26F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F978u;
label_26f978:
    // 0x26f978: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26F978u;
    {
        const bool branch_taken_0x26f978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F978u;
        // 0x26f97c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f978) {
            ctx->pc = 0x26F98Cu;
            goto label_26f98c;
        }
    }
    ctx->pc = 0x26F980u;
label_26f980:
    // 0x26f980: 0xc09bd2a  jal         func_26F4A8
    ctx->pc = 0x26F980u;
    SET_GPR_U32(ctx, 31, 0x26F988u);
    ctx->pc = 0x26F984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F980u;
    // 0x26f984: 0x8f85ef00  lw          $a1, -0x1100($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4A8u, 0x26F980u, 0x26F988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F988u;
label_26f988:
    // 0x26f988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26f98c:
    // 0x26f98c: 0x3e00008  jr          $ra
    ctx->pc = 0x26F98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F98Cu;
        // 0x26f990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F994u;
    // 0x26f994: 0x0  nop
    ctx->pc = 0x26f994u;
    // NOP
}
