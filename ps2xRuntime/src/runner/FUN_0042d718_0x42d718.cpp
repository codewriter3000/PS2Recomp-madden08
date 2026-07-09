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

// Function: FUN_0042d718
// Address: 0x42d718 - 0x42d7ec
void FUN_0042d718_0x42d718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042d718_0x42d718");
#endif

    switch (ctx->pc) {
        case 0x42d728u: goto label_42d728;
        case 0x42d738u: goto label_42d738;
        case 0x42d744u: goto label_42d744;
        case 0x42d74cu: goto label_42d74c;
        case 0x42d754u: goto label_42d754;
        case 0x42d75cu: goto label_42d75c;
        case 0x42d764u: goto label_42d764;
        case 0x42d76cu: goto label_42d76c;
        case 0x42d774u: goto label_42d774;
        case 0x42d77cu: goto label_42d77c;
        case 0x42d784u: goto label_42d784;
        case 0x42d78cu: goto label_42d78c;
        case 0x42d798u: goto label_42d798;
        case 0x42d7a0u: goto label_42d7a0;
        case 0x42d7a8u: goto label_42d7a8;
        case 0x42d7b8u: goto label_42d7b8;
        case 0x42d7c0u: goto label_42d7c0;
        case 0x42d7d0u: goto label_42d7d0;
        case 0x42d7d8u: goto label_42d7d8;
        case 0x42d7e0u: goto label_42d7e0;
        default: break;
    }

    ctx->pc = 0x42d718u;

    // 0x42d718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d720: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x42D720u;
    SET_GPR_U32(ctx, 31, 0x42D728u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x42D720u, 0x42D728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D728u;
label_42d728:
    // 0x42d728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x42d728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d72c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x42d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x42d730: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x42D730u;
    SET_GPR_U32(ctx, 31, 0x42D738u);
    ctx->pc = 0x42D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D730u;
    // 0x42d734: 0xa0438003  sb          $v1, -0x7FFD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294934531), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x42D730u, 0x42D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D738u;
label_42d738:
    // 0x42d738: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42d738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d73c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x42D73Cu;
    SET_GPR_U32(ctx, 31, 0x42D744u);
    ctx->pc = 0x42D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D73Cu;
    // 0x42d740: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x42D73Cu, 0x42D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D744u;
label_42d744:
    // 0x42d744: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x42D744u;
    SET_GPR_U32(ctx, 31, 0x42D74Cu);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x42D744u, 0x42D74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D74Cu;
label_42d74c:
    // 0x42d74c: 0xc183542  jal         func_60D508
    ctx->pc = 0x42D74Cu;
    SET_GPR_U32(ctx, 31, 0x42D754u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x42D74Cu, 0x42D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D754u;
label_42d754:
    // 0x42d754: 0xc10b498  jal         func_42D260
    ctx->pc = 0x42D754u;
    SET_GPR_U32(ctx, 31, 0x42D75Cu);
    ctx->pc = 0x42D260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42D260u, 0x42D754u, 0x42D75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D75Cu;
label_42d75c:
    // 0x42d75c: 0xc181590  jal         func_605640
    ctx->pc = 0x42D75Cu;
    SET_GPR_U32(ctx, 31, 0x42D764u);
    ctx->pc = 0x605640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605640u, 0x42D75Cu, 0x42D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D764u;
label_42d764:
    // 0x42d764: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42D764u;
    SET_GPR_U32(ctx, 31, 0x42D76Cu);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42D764u, 0x42D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D76Cu;
label_42d76c:
    // 0x42d76c: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x42D76Cu;
    SET_GPR_U32(ctx, 31, 0x42D774u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x42D76Cu, 0x42D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D774u;
label_42d774:
    // 0x42d774: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42D774u;
    SET_GPR_U32(ctx, 31, 0x42D77Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42D774u, 0x42D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D77Cu;
label_42d77c:
    // 0x42d77c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42D77Cu;
    SET_GPR_U32(ctx, 31, 0x42D784u);
    ctx->pc = 0x42D780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D77Cu;
    // 0x42d780: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42D77Cu, 0x42D784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D784u;
label_42d784:
    // 0x42d784: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42D784u;
    SET_GPR_U32(ctx, 31, 0x42D78Cu);
    ctx->pc = 0x42D788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D784u;
    // 0x42d788: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42D784u, 0x42D78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D78Cu;
label_42d78c:
    // 0x42d78c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x42d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x42d790: 0xc15da80  jal         func_576A00
    ctx->pc = 0x42D790u;
    SET_GPR_U32(ctx, 31, 0x42D798u);
    ctx->pc = 0x42D794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D790u;
    // 0x42d794: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x42D790u, 0x42D798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D798u;
label_42d798:
    // 0x42d798: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x42D798u;
    SET_GPR_U32(ctx, 31, 0x42D7A0u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x42D798u, 0x42D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7A0u;
label_42d7a0:
    // 0x42d7a0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x42D7A0u;
    SET_GPR_U32(ctx, 31, 0x42D7A8u);
    ctx->pc = 0x42D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D7A0u;
    // 0x42d7a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x42D7A0u, 0x42D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7A8u;
label_42d7a8:
    // 0x42d7a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x42d7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d7ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42d7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d7b0: 0xc148c42  jal         func_523108
    ctx->pc = 0x42D7B0u;
    SET_GPR_U32(ctx, 31, 0x42D7B8u);
    ctx->pc = 0x42D7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D7B0u;
    // 0x42d7b4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x42D7B0u, 0x42D7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7B8u;
label_42d7b8:
    // 0x42d7b8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42D7B8u;
    SET_GPR_U32(ctx, 31, 0x42D7C0u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42D7B8u, 0x42D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7C0u;
label_42d7c0:
    // 0x42d7c0: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42D7C0u;
    {
        const bool branch_taken_0x42d7c0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42d7c0) {
            ctx->pc = 0x42D7D0u;
            goto label_42d7d0;
        }
    }
    ctx->pc = 0x42D7C8u;
    // 0x42d7c8: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x42D7C8u;
    SET_GPR_U32(ctx, 31, 0x42D7D0u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x42D7C8u, 0x42D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7D0u;
label_42d7d0:
    // 0x42d7d0: 0xc1a04c8  jal         func_681320
    ctx->pc = 0x42D7D0u;
    SET_GPR_U32(ctx, 31, 0x42D7D8u);
    ctx->pc = 0x681320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681320u, 0x42D7D0u, 0x42D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7D8u;
label_42d7d8:
    // 0x42d7d8: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x42D7D8u;
    SET_GPR_U32(ctx, 31, 0x42D7E0u);
    ctx->pc = 0x42D7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D7D8u;
    // 0x42d7dc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x42D7D8u, 0x42D7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7E0u;
label_42d7e0:
    // 0x42d7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x42D7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D7E4u;
        // 0x42d7e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D7ECu;
}
