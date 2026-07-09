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

// Function: sub_0064D370
// Address: 0x64d370 - 0x64d3b0
void sub_0064D370_0x64d370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064D370_0x64d370");
#endif

    switch (ctx->pc) {
        case 0x64d38cu: goto label_64d38c;
        case 0x64d3a0u: goto label_64d3a0;
        default: break;
    }

    ctx->pc = 0x64d370u;

    // 0x64d370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x64d370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x64d374: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d378: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x64d378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x64d37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d380: 0x24a56f30  addiu       $a1, $a1, 0x6F30
    ctx->pc = 0x64d380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28464));
    // 0x64d384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D384u;
    SET_GPR_U32(ctx, 31, 0x64D38Cu);
    ctx->pc = 0x64D388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D384u;
    // 0x64d388: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D384u, 0x64D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D38Cu;
label_64d38c:
    // 0x64d38c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x64d38cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d390: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64D390u;
    {
        const bool branch_taken_0x64d390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D390u;
        // 0x64d394: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d390) {
            ctx->pc = 0x64D3A4u;
            goto label_64d3a4;
        }
    }
    ctx->pc = 0x64D398u;
    // 0x64d398: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x64D398u;
    SET_GPR_U32(ctx, 31, 0x64D3A0u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x64D398u, 0x64D3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D3A0u;
label_64d3a0:
    // 0x64d3a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x64d3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_64d3a4:
    // 0x64d3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x64D3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D3A4u;
        // 0x64d3a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D3ACu;
    // 0x64d3ac: 0x0  nop
    ctx->pc = 0x64d3acu;
    // NOP
}
