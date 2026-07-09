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

// Function: FUN_00558c70
// Address: 0x558c70 - 0x558d40
void FUN_00558c70_0x558c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00558c70_0x558c70");
#endif

    switch (ctx->pc) {
        case 0x558c80u: goto label_558c80;
        case 0x558c90u: goto label_558c90;
        case 0x558c98u: goto label_558c98;
        case 0x558ca0u: goto label_558ca0;
        case 0x558ca8u: goto label_558ca8;
        case 0x558cb0u: goto label_558cb0;
        case 0x558cb8u: goto label_558cb8;
        case 0x558cc0u: goto label_558cc0;
        case 0x558cc8u: goto label_558cc8;
        case 0x558cd0u: goto label_558cd0;
        case 0x558cd8u: goto label_558cd8;
        case 0x558ce0u: goto label_558ce0;
        case 0x558ce8u: goto label_558ce8;
        case 0x558d00u: goto label_558d00;
        case 0x558d08u: goto label_558d08;
        case 0x558d14u: goto label_558d14;
        case 0x558d24u: goto label_558d24;
        case 0x558d2cu: goto label_558d2c;
        case 0x558d34u: goto label_558d34;
        default: break;
    }

    ctx->pc = 0x558c70u;

    // 0x558c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x558c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x558c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x558c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558c78: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x558C78u;
    SET_GPR_U32(ctx, 31, 0x558C80u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x558C78u, 0x558C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558C80u;
label_558c80:
    // 0x558c80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x558C80u;
    {
        const bool branch_taken_0x558c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x558c80) {
            ctx->pc = 0x558C90u;
            goto label_558c90;
        }
    }
    ctx->pc = 0x558C88u;
    // 0x558c88: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x558C88u;
    SET_GPR_U32(ctx, 31, 0x558C90u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x558C88u, 0x558C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558C90u;
label_558c90:
    // 0x558c90: 0xc1623f8  jal         func_588FE0
    ctx->pc = 0x558C90u;
    SET_GPR_U32(ctx, 31, 0x558C98u);
    ctx->pc = 0x558C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558C90u;
    // 0x558c94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588FE0u, 0x558C90u, 0x558C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558C98u;
label_558c98:
    // 0x558c98: 0xc162a88  jal         func_58AA20
    ctx->pc = 0x558C98u;
    SET_GPR_U32(ctx, 31, 0x558CA0u);
    ctx->pc = 0x558C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558C98u;
    // 0x558c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA20u, 0x558C98u, 0x558CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CA0u;
label_558ca0:
    // 0x558ca0: 0xc1513fc  jal         func_544FF0
    ctx->pc = 0x558CA0u;
    SET_GPR_U32(ctx, 31, 0x558CA8u);
    ctx->pc = 0x544FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544FF0u, 0x558CA0u, 0x558CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CA8u;
label_558ca8:
    // 0x558ca8: 0xc152826  jal         func_54A098
    ctx->pc = 0x558CA8u;
    SET_GPR_U32(ctx, 31, 0x558CB0u);
    ctx->pc = 0x54A098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A098u, 0x558CA8u, 0x558CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CB0u;
label_558cb0:
    // 0x558cb0: 0xc1d400e  jal         func_750038
    ctx->pc = 0x558CB0u;
    SET_GPR_U32(ctx, 31, 0x558CB8u);
    ctx->pc = 0x558CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558CB0u;
    // 0x558cb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x558CB0u, 0x558CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CB8u;
label_558cb8:
    // 0x558cb8: 0xc170ddc  jal         func_5C3770
    ctx->pc = 0x558CB8u;
    SET_GPR_U32(ctx, 31, 0x558CC0u);
    ctx->pc = 0x5C3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3770u, 0x558CB8u, 0x558CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CC0u;
label_558cc0:
    // 0x558cc0: 0xc124882  jal         func_492208
    ctx->pc = 0x558CC0u;
    SET_GPR_U32(ctx, 31, 0x558CC8u);
    ctx->pc = 0x492208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492208u, 0x558CC0u, 0x558CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CC8u;
label_558cc8:
    // 0x558cc8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x558CC8u;
    SET_GPR_U32(ctx, 31, 0x558CD0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x558CC8u, 0x558CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CD0u;
label_558cd0:
    // 0x558cd0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x558CD0u;
    SET_GPR_U32(ctx, 31, 0x558CD8u);
    ctx->pc = 0x558CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558CD0u;
    // 0x558cd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x558CD0u, 0x558CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CD8u;
label_558cd8:
    // 0x558cd8: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x558CD8u;
    SET_GPR_U32(ctx, 31, 0x558CE0u);
    ctx->pc = 0x558CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558CD8u;
    // 0x558cdc: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x558CD8u, 0x558CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CE0u;
label_558ce0:
    // 0x558ce0: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x558CE0u;
    SET_GPR_U32(ctx, 31, 0x558CE8u);
    ctx->pc = 0x558CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558CE0u;
    // 0x558ce4: 0x8f848fc0  lw          $a0, -0x7040($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x558CE0u, 0x558CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558CE8u;
label_558ce8:
    // 0x558ce8: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x558ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x558cec: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x558cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x558cf0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x558cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x558cf4: 0x24c621a8  addiu       $a2, $a2, 0x21A8
    ctx->pc = 0x558cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8616));
    // 0x558cf8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x558CF8u;
    SET_GPR_U32(ctx, 31, 0x558D00u);
    ctx->pc = 0x558CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558CF8u;
    // 0x558cfc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x558CF8u, 0x558D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D00u;
label_558d00:
    // 0x558d00: 0xc187764  jal         func_61DD90
    ctx->pc = 0x558D00u;
    SET_GPR_U32(ctx, 31, 0x558D08u);
    ctx->pc = 0x61DD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD90u, 0x558D00u, 0x558D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D08u;
label_558d08:
    // 0x558d08: 0x8f838fc0  lw          $v1, -0x7040($gp)
    ctx->pc = 0x558d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938560)));
    // 0x558d0c: 0xc18791c  jal         func_61E470
    ctx->pc = 0x558D0Cu;
    SET_GPR_U32(ctx, 31, 0x558D14u);
    ctx->pc = 0x558D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D0Cu;
    // 0x558d10: 0xac620098  sw          $v0, 0x98($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E470u, 0x558D0Cu, 0x558D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D14u;
label_558d14:
    // 0x558d14: 0x8f838fc0  lw          $v1, -0x7040($gp)
    ctx->pc = 0x558d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938560)));
    // 0x558d18: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x558d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x558d1c: 0xc1865d2  jal         func_619748
    ctx->pc = 0x558D1Cu;
    SET_GPR_U32(ctx, 31, 0x558D24u);
    ctx->pc = 0x558D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D1Cu;
    // 0x558d20: 0xac62009c  sw          $v0, 0x9C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619748u, 0x558D1Cu, 0x558D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D24u;
label_558d24:
    // 0x558d24: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x558D24u;
    SET_GPR_U32(ctx, 31, 0x558D2Cu);
    ctx->pc = 0x558D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D24u;
    // 0x558d28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x558D24u, 0x558D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D2Cu;
label_558d2c:
    // 0x558d2c: 0xc1755ee  jal         func_5D57B8
    ctx->pc = 0x558D2Cu;
    SET_GPR_U32(ctx, 31, 0x558D34u);
    ctx->pc = 0x5D57B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57B8u, 0x558D2Cu, 0x558D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D34u;
label_558d34:
    // 0x558d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x558d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x558d38: 0x3e00008  jr          $ra
    ctx->pc = 0x558D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558D38u;
        // 0x558d3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558D40u;
}
