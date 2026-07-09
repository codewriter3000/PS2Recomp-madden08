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

// Function: sub_0020B970
// Address: 0x20b970 - 0x20b9e8
void sub_0020B970_0x20b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B970_0x20b970");
#endif

    switch (ctx->pc) {
        case 0x20b98cu: goto label_20b98c;
        case 0x20b9bcu: goto label_20b9bc;
        case 0x20b9d0u: goto label_20b9d0;
        default: break;
    }

    ctx->pc = 0x20b970u;

    // 0x20b970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20b974: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b97c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20b97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20b980: 0x24a584a0  addiu       $a1, $a1, -0x7B60
    ctx->pc = 0x20b980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935712));
    // 0x20b984: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B984u;
    SET_GPR_U32(ctx, 31, 0x20B98Cu);
    ctx->pc = 0x20B988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B984u;
    // 0x20b988: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B984u, 0x20B98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B98Cu;
label_20b98c:
    // 0x20b98c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20b98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b990: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20B990u;
    {
        const bool branch_taken_0x20b990 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B990u;
        // 0x20b994: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b990) {
            ctx->pc = 0x20B9D8u;
            goto label_20b9d8;
        }
    }
    ctx->pc = 0x20B998u;
    // 0x20b998: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20b998u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b99c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b9a0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20B9A0u;
    {
        const bool branch_taken_0x20b9a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B9A0u;
        // 0x20b9a4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b9a0) {
            ctx->pc = 0x20B9DCu;
            goto label_20b9dc;
        }
    }
    ctx->pc = 0x20B9A8u;
    // 0x20b9a8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b9ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b9b0: 0x24a584f8  addiu       $a1, $a1, -0x7B08
    ctx->pc = 0x20b9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935800));
    // 0x20b9b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B9B4u;
    SET_GPR_U32(ctx, 31, 0x20B9BCu);
    ctx->pc = 0x20B9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B9B4u;
    // 0x20b9b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B9B4u, 0x20B9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B9BCu;
label_20b9bc:
    // 0x20b9bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20b9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b9c0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B9C0u;
    {
        const bool branch_taken_0x20b9c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B9C0u;
        // 0x20b9c4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b9c0) {
            ctx->pc = 0x20B9D8u;
            goto label_20b9d8;
        }
    }
    ctx->pc = 0x20B9C8u;
    // 0x20b9c8: 0xc08213e  jal         func_2084F8
    ctx->pc = 0x20B9C8u;
    SET_GPR_U32(ctx, 31, 0x20B9D0u);
    ctx->pc = 0x2084F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2084F8u, 0x20B9C8u, 0x20B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B9D0u;
label_20b9d0:
    // 0x20b9d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20b9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b9d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20b9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20b9d8:
    // 0x20b9d8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x20b9d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20b9dc:
    // 0x20b9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x20B9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B9DCu;
        // 0x20b9e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B9E4u;
    // 0x20b9e4: 0x0  nop
    ctx->pc = 0x20b9e4u;
    // NOP
}
