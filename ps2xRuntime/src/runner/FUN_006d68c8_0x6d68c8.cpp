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

// Function: FUN_006d68c8
// Address: 0x6d68c8 - 0x6d6920
void FUN_006d68c8_0x6d68c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d68c8_0x6d68c8");
#endif

    switch (ctx->pc) {
        case 0x6d68ecu: goto label_6d68ec;
        case 0x6d690cu: goto label_6d690c;
        case 0x6d6914u: goto label_6d6914;
        default: break;
    }

    ctx->pc = 0x6d68c8u;

    // 0x6d68c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d68c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d68cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d68ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d68d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d68d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d68d4: 0x9383c17e  lbu         $v1, -0x3E82($gp)
    ctx->pc = 0x6d68d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d68d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d68d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d68dc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D68DCu;
    {
        const bool branch_taken_0x6d68dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D68E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D68DCu;
        // 0x6d68e0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d68dc) {
            ctx->pc = 0x6D68F4u;
            goto label_6d68f4;
        }
    }
    ctx->pc = 0x6D68E4u;
    // 0x6d68e4: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D68E4u;
    SET_GPR_U32(ctx, 31, 0x6D68ECu);
    ctx->pc = 0x6D68E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D68E4u;
    // 0x6d68e8: 0x8384c17b  lb          $a0, -0x3E85($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951291)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D68E4u, 0x6D68ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D68ECu;
label_6d68ec:
    // 0x6d68ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D68ECu;
    {
        const bool branch_taken_0x6d68ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D68F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D68ECu;
        // 0x6d68f0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d68ec) {
            ctx->pc = 0x6D690Cu;
            goto label_6d690c;
        }
    }
    ctx->pc = 0x6D68F4u;
label_6d68f4:
    // 0x6d68f4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d68f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d68f8: 0x9387c17a  lbu         $a3, -0x3E86($gp)
    ctx->pc = 0x6d68f8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d68fc: 0x24a5a840  addiu       $a1, $a1, -0x57C0
    ctx->pc = 0x6d68fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944832));
    // 0x6d6900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d6900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D6904u;
    SET_GPR_U32(ctx, 31, 0x6D690Cu);
    ctx->pc = 0x6D6908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6904u;
    // 0x6d6908: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D6904u, 0x6D690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D690Cu;
label_6d690c:
    // 0x6d690c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D690Cu;
    SET_GPR_U32(ctx, 31, 0x6D6914u);
    ctx->pc = 0x6D6910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D690Cu;
    // 0x6d6910: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D690Cu, 0x6D6914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6914u;
label_6d6914:
    // 0x6d6914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d6914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d6918: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6918u;
        // 0x6d691c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6920u;
}
