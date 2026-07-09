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

// Function: sub_00558C20
// Address: 0x558c20 - 0x5590b0
void sub_00558C20_0x558c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558C20_0x558c20");
#endif

    switch (ctx->pc) {
        case 0x558c48u: goto label_558c48;
        case 0x558c54u: goto label_558c54;
        case 0x558c5cu: goto label_558c5c;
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
        case 0x558d80u: goto label_558d80;
        case 0x558d88u: goto label_558d88;
        case 0x558d98u: goto label_558d98;
        case 0x558da0u: goto label_558da0;
        case 0x558da8u: goto label_558da8;
        case 0x558db0u: goto label_558db0;
        case 0x558db8u: goto label_558db8;
        case 0x558dc0u: goto label_558dc0;
        case 0x558dc8u: goto label_558dc8;
        case 0x558dd0u: goto label_558dd0;
        case 0x558dd8u: goto label_558dd8;
        case 0x558de4u: goto label_558de4;
        case 0x558df0u: goto label_558df0;
        case 0x558e08u: goto label_558e08;
        case 0x558e24u: goto label_558e24;
        case 0x558e34u: goto label_558e34;
        case 0x558e3cu: goto label_558e3c;
        case 0x558e54u: goto label_558e54;
        case 0x558e5cu: goto label_558e5c;
        case 0x558e64u: goto label_558e64;
        case 0x558e70u: goto label_558e70;
        case 0x558e84u: goto label_558e84;
        case 0x558eb0u: goto label_558eb0;
        case 0x558eb8u: goto label_558eb8;
        case 0x558eecu: goto label_558eec;
        case 0x558f10u: goto label_558f10;
        case 0x558f24u: goto label_558f24;
        case 0x558f34u: goto label_558f34;
        case 0x558f48u: goto label_558f48;
        case 0x558ff4u: goto label_558ff4;
        case 0x558ffcu: goto label_558ffc;
        case 0x559004u: goto label_559004;
        case 0x559010u: goto label_559010;
        case 0x559018u: goto label_559018;
        case 0x559024u: goto label_559024;
        case 0x559038u: goto label_559038;
        case 0x559050u: goto label_559050;
        case 0x55906cu: goto label_55906c;
        case 0x559074u: goto label_559074;
        case 0x559084u: goto label_559084;
        case 0x55908cu: goto label_55908c;
        case 0x559094u: goto label_559094;
        case 0x55909cu: goto label_55909c;
        default: break;
    }

    ctx->pc = 0x558c20u;

    // 0x558c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x558c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x558c24: 0x3c086470  lui         $t0, 0x6470
    ctx->pc = 0x558c24u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25712 << 16));
    // 0x558c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x558c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x558c2c: 0x27858fc0  addiu       $a1, $gp, -0x7040
    ctx->pc = 0x558c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938560));
    // 0x558c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x558c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558c34: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x558c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x558c38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x558c38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558c3c: 0x35086c79  ori         $t0, $t0, 0x6C79
    ctx->pc = 0x558c3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27769);
    // 0x558c40: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x558C40u;
    SET_GPR_U32(ctx, 31, 0x558C48u);
    ctx->pc = 0x558C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558C40u;
    // 0x558c44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x558C40u, 0x558C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558C48u;
label_558c48:
    // 0x558c48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x558c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558c4c: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x558C4Cu;
    SET_GPR_U32(ctx, 31, 0x558C54u);
    ctx->pc = 0x558C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558C4Cu;
    // 0x558c50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x558C4Cu, 0x558C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558C54u;
label_558c54:
    // 0x558c54: 0xc206862  jal         func_81A188
    ctx->pc = 0x558C54u;
    SET_GPR_U32(ctx, 31, 0x558C5Cu);
    ctx->pc = 0x558C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558C54u;
    // 0x558c58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x558C54u, 0x558C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558C5Cu;
label_558c5c:
    // 0x558c5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x558c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x558c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x558c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x558c64: 0x3e00008  jr          $ra
    ctx->pc = 0x558C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558C64u;
        // 0x558c68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558C6Cu;
    // 0x558c6c: 0x0  nop
    ctx->pc = 0x558c6cu;
    // NOP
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
    // 0x558d40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x558d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x558d44: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x558d44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x558d48: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x558d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x558d4c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x558d4cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x558d50: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x558d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x558d54: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x558d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x558d58: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x558d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x558d5c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x558d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x558d60: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x558d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x558d64: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x558d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x558d68: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x558d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x558d6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x558d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x558d70: 0xe7b700c8  swc1        $f23, 0xC8($sp)
    ctx->pc = 0x558d70u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x558d74: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x558d74u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x558d78: 0xc1877da  jal         func_61DF68
    ctx->pc = 0x558D78u;
    SET_GPR_U32(ctx, 31, 0x558D80u);
    ctx->pc = 0x558D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D78u;
    // 0x558d7c: 0xe7b500b8  swc1        $f21, 0xB8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DF68u, 0x558D78u, 0x558D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D80u;
label_558d80:
    // 0x558d80: 0xc1a0524  jal         func_681490
    ctx->pc = 0x558D80u;
    SET_GPR_U32(ctx, 31, 0x558D88u);
    ctx->pc = 0x681490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681490u, 0x558D80u, 0x558D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D88u;
label_558d88:
    // 0x558d88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x558D88u;
    {
        const bool branch_taken_0x558d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x558d88) {
            ctx->pc = 0x558D98u;
            goto label_558d98;
        }
    }
    ctx->pc = 0x558D90u;
    // 0x558d90: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x558D90u;
    SET_GPR_U32(ctx, 31, 0x558D98u);
    ctx->pc = 0x558D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D90u;
    // 0x558d94: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x558D90u, 0x558D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D98u;
label_558d98:
    // 0x558d98: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x558D98u;
    SET_GPR_U32(ctx, 31, 0x558DA0u);
    ctx->pc = 0x558D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D98u;
    // 0x558d9c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x558D98u, 0x558DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DA0u;
label_558da0:
    // 0x558da0: 0xc18a810  jal         func_62A040
    ctx->pc = 0x558DA0u;
    SET_GPR_U32(ctx, 31, 0x558DA8u);
    ctx->pc = 0x558DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558DA0u;
    // 0x558da4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A040u, 0x558DA0u, 0x558DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DA8u;
label_558da8:
    // 0x558da8: 0xc1892d0  jal         func_624B40
    ctx->pc = 0x558DA8u;
    SET_GPR_U32(ctx, 31, 0x558DB0u);
    ctx->pc = 0x624B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624B40u, 0x558DA8u, 0x558DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DB0u;
label_558db0:
    // 0x558db0: 0xc189460  jal         func_625180
    ctx->pc = 0x558DB0u;
    SET_GPR_U32(ctx, 31, 0x558DB8u);
    ctx->pc = 0x625180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625180u, 0x558DB0u, 0x558DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DB8u;
label_558db8:
    // 0x558db8: 0xc18355a  jal         func_60D568
    ctx->pc = 0x558DB8u;
    SET_GPR_U32(ctx, 31, 0x558DC0u);
    ctx->pc = 0x60D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D568u, 0x558DB8u, 0x558DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DC0u;
label_558dc0:
    // 0x558dc0: 0xc18604a  jal         func_618128
    ctx->pc = 0x558DC0u;
    SET_GPR_U32(ctx, 31, 0x558DC8u);
    ctx->pc = 0x618128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618128u, 0x558DC0u, 0x558DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DC8u;
label_558dc8:
    // 0x558dc8: 0xc147480  jal         func_51D200
    ctx->pc = 0x558DC8u;
    SET_GPR_U32(ctx, 31, 0x558DD0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x558DC8u, 0x558DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DD0u;
label_558dd0:
    // 0x558dd0: 0xc173b74  jal         func_5CEDD0
    ctx->pc = 0x558DD0u;
    SET_GPR_U32(ctx, 31, 0x558DD8u);
    ctx->pc = 0x558DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558DD0u;
    // 0x558dd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEDD0u, 0x558DD0u, 0x558DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DD8u;
label_558dd8:
    // 0x558dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x558dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558ddc: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x558DDCu;
    SET_GPR_U32(ctx, 31, 0x558DE4u);
    ctx->pc = 0x558DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558DDCu;
    // 0x558de0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x558DDCu, 0x558DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DE4u;
label_558de4:
    // 0x558de4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x558de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558de8: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x558DE8u;
    SET_GPR_U32(ctx, 31, 0x558DF0u);
    ctx->pc = 0x558DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558DE8u;
    // 0x558dec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x558DE8u, 0x558DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DF0u;
label_558df0:
    // 0x558df0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x558df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x558df4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x558df4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x558df8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x558DF8u;
    {
        const bool branch_taken_0x558df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x558DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558DF8u;
        // 0x558dfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558df8) {
            ctx->pc = 0x558E10u;
            goto label_558e10;
        }
    }
    ctx->pc = 0x558E00u;
    // 0x558e00: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x558E00u;
    SET_GPR_U32(ctx, 31, 0x558E08u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x558E00u, 0x558E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E08u;
label_558e08:
    // 0x558e08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x558E08u;
    {
        const bool branch_taken_0x558e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558E08u;
        // 0x558e0c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x558e08) {
            ctx->pc = 0x558E14u;
            goto label_558e14;
        }
    }
    ctx->pc = 0x558E10u;
label_558e10:
    // 0x558e10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x558e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_558e14:
    // 0x558e14: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x558E14u;
    {
        const bool branch_taken_0x558e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x558E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558E14u;
        // 0x558e18: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558e14) {
            ctx->pc = 0x558E44u;
            goto label_558e44;
        }
    }
    ctx->pc = 0x558E1Cu;
    // 0x558e1c: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x558E1Cu;
    SET_GPR_U32(ctx, 31, 0x558E24u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x558E1Cu, 0x558E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E24u;
label_558e24:
    // 0x558e24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x558E24u;
    {
        const bool branch_taken_0x558e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x558E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558E24u;
        // 0x558e28: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558e24) {
            ctx->pc = 0x558E44u;
            goto label_558e44;
        }
    }
    ctx->pc = 0x558E2Cu;
    // 0x558e2c: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x558E2Cu;
    SET_GPR_U32(ctx, 31, 0x558E34u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x558E2Cu, 0x558E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E34u;
label_558e34:
    // 0x558e34: 0xc1490e0  jal         func_524380
    ctx->pc = 0x558E34u;
    SET_GPR_U32(ctx, 31, 0x558E3Cu);
    ctx->pc = 0x558E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558E34u;
    // 0x558e38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524380u, 0x558E34u, 0x558E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E3Cu;
label_558e3c:
    // 0x558e3c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x558e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x558e40: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x558e40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_558e44:
    // 0x558e44: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x558E44u;
    {
        const bool branch_taken_0x558e44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x558e44) {
            ctx->pc = 0x558E54u;
            goto label_558e54;
        }
    }
    ctx->pc = 0x558E4Cu;
    // 0x558e4c: 0xc18cd20  jal         func_633480
    ctx->pc = 0x558E4Cu;
    SET_GPR_U32(ctx, 31, 0x558E54u);
    ctx->pc = 0x633480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633480u, 0x558E4Cu, 0x558E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E54u;
label_558e54:
    // 0x558e54: 0xc14fe74  jal         func_53F9D0
    ctx->pc = 0x558E54u;
    SET_GPR_U32(ctx, 31, 0x558E5Cu);
    ctx->pc = 0x53F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F9D0u, 0x558E54u, 0x558E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E5Cu;
label_558e5c:
    // 0x558e5c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x558E5Cu;
    SET_GPR_U32(ctx, 31, 0x558E64u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x558E5Cu, 0x558E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E64u;
label_558e64:
    // 0x558e64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x558e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558e68: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x558E68u;
    SET_GPR_U32(ctx, 31, 0x558E70u);
    ctx->pc = 0x558E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558E68u;
    // 0x558e6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x558E68u, 0x558E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E70u;
label_558e70:
    // 0x558e70: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x558e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x558e74: 0x1443004b  bne         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x558E74u;
    {
        const bool branch_taken_0x558e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x558E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558E74u;
        // 0x558e78: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558e74) {
            ctx->pc = 0x558FA4u;
            goto label_558fa4;
        }
    }
    ctx->pc = 0x558E7Cu;
    // 0x558e7c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x558E7Cu;
    SET_GPR_U32(ctx, 31, 0x558E84u);
    ctx->pc = 0x558E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558E7Cu;
    // 0x558e80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x558E7Cu, 0x558E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E84u;
label_558e84:
    // 0x558e84: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x558e84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x558e88: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x558e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x558e8c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x558e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x558e90: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x558e90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558e94: 0x3c013e02  lui         $at, 0x3E02
    ctx->pc = 0x558e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15874 << 16));
    // 0x558e98: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x558e98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x558e9c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x558e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x558ea0: 0x3c170100  lui         $s7, 0x100
    ctx->pc = 0x558ea0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)256 << 16));
    // 0x558ea4: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x558ea4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
    // 0x558ea8: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x558ea8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
    // 0x558eac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x558eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_558eb0:
    // 0x558eb0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x558EB0u;
    SET_GPR_U32(ctx, 31, 0x558EB8u);
    ctx->pc = 0x558EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558EB0u;
    // 0x558eb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x558EB0u, 0x558EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558EB8u;
label_558eb8:
    // 0x558eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x558eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558ebc: 0xc60001b8  lwc1        $f0, 0x1B8($s0)
    ctx->pc = 0x558ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558ec0: 0x46170036  c.le.s      $f0, $f23
    ctx->pc = 0x558ec0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x558ec4: 0x0  nop
    ctx->pc = 0x558ec4u;
    // NOP
    // 0x558ec8: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x558EC8u;
    {
        const bool branch_taken_0x558ec8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x558ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558EC8u;
        // 0x558ecc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558ec8) {
            ctx->pc = 0x558F90u;
            goto label_558f90;
        }
    }
    ctx->pc = 0x558ED0u;
    // 0x558ed0: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x558ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558ed4: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x558ed4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x558ed8: 0x0  nop
    ctx->pc = 0x558ed8u;
    // NOP
    // 0x558edc: 0x4502002d  bc1fl       . + 4 + (0x2D << 2)
    ctx->pc = 0x558EDCu;
    {
        const bool branch_taken_0x558edc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x558edc) {
            ctx->pc = 0x558EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558EDCu;
            // 0x558ee0: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x558F94u;
            goto label_558f94;
        }
    }
    ctx->pc = 0x558EE4u;
    // 0x558ee4: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x558EE4u;
    SET_GPR_U32(ctx, 31, 0x558EECu);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x558EE4u, 0x558EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558EECu;
label_558eec:
    // 0x558eec: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x558EECu;
    {
        const bool branch_taken_0x558eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x558EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558EECu;
        // 0x558ef0: 0x26c56738  addiu       $a1, $s6, 0x6738 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 26424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558eec) {
            ctx->pc = 0x558F8Cu;
            goto label_558f8c;
        }
    }
    ctx->pc = 0x558EF4u;
    // 0x558ef4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x558ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x558ef8: 0xc6000310  lwc1        $f0, 0x310($s0)
    ctx->pc = 0x558ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558efc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x558efcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f00: 0x8c440064  lw          $a0, 0x64($v0)
    ctx->pc = 0x558f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x558f04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x558f04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f08: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x558F08u;
    SET_GPR_U32(ctx, 31, 0x558F10u);
    ctx->pc = 0x558F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558F08u;
    // 0x558f0c: 0x46150502  mul.s       $f20, $f0, $f21 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x558F08u, 0x558F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558F10u;
label_558f10:
    // 0x558f10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x558f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x558f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x558f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f1c: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x558F1Cu;
    SET_GPR_U32(ctx, 31, 0x558F24u);
    ctx->pc = 0x558F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558F1Cu;
    // 0x558f20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x558F1Cu, 0x558F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558F24u;
label_558f24:
    // 0x558f24: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x558f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x558f28: 0x26a56740  addiu       $a1, $s5, 0x6740
    ctx->pc = 0x558f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 26432));
    // 0x558f2c: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x558F2Cu;
    SET_GPR_U32(ctx, 31, 0x558F34u);
    ctx->pc = 0x558F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558F2Cu;
    // 0x558f30: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x558F2Cu, 0x558F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558F34u;
label_558f34:
    // 0x558f34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x558f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x558f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f3c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x558f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x558f40: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x558F40u;
    SET_GPR_U32(ctx, 31, 0x558F48u);
    ctx->pc = 0x558F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558F40u;
    // 0x558f44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x558F40u, 0x558F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558F48u;
label_558f48:
    // 0x558f48: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x558f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558f4c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x558f4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x558f50: 0x0  nop
    ctx->pc = 0x558f50u;
    // NOP
    // 0x558f54: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x558F54u;
    {
        const bool branch_taken_0x558f54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x558f54) {
            ctx->pc = 0x558F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558F54u;
            // 0x558f58: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558F5Cu;
            goto label_558f5c;
        }
    }
    ctx->pc = 0x558F5Cu;
label_558f5c:
    // 0x558f5c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x558f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558f60: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x558f60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x558f64: 0x0  nop
    ctx->pc = 0x558f64u;
    // NOP
    // 0x558f68: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x558F68u;
    {
        const bool branch_taken_0x558f68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x558f68) {
            ctx->pc = 0x558F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558F68u;
            // 0x558f6c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558F70u;
            goto label_558f70;
        }
    }
    ctx->pc = 0x558F70u;
label_558f70:
    // 0x558f70: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x558F70u;
    {
        const bool branch_taken_0x558f70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x558f70) {
            ctx->pc = 0x558F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558F70u;
            // 0x558f74: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558F84u;
            goto label_558f84;
        }
    }
    ctx->pc = 0x558F78u;
    // 0x558f78: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x558F78u;
    {
        const bool branch_taken_0x558f78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x558F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558F78u;
        // 0x558f7c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558f78) {
            ctx->pc = 0x558F90u;
            goto label_558f90;
        }
    }
    ctx->pc = 0x558F80u;
    // 0x558f80: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x558f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_558f84:
    // 0x558f84: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x558f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x558f88: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x558f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_558f8c:
    // 0x558f8c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x558f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_558f90:
    // 0x558f90: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x558f90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_558f94:
    // 0x558f94: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x558f94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x558f98: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x558F98u;
    {
        const bool branch_taken_0x558f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x558F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558F98u;
        // 0x558f9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558f98) {
            ctx->pc = 0x558EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_558eb0;
        }
    }
    ctx->pc = 0x558FA0u;
    // 0x558fa0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x558fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_558fa4:
    // 0x558fa4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x558fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x558fa8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x558fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x558fac: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x558facu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x558fb0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x558fb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x558fb4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x558fb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x558fb8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x558fb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x558fbc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x558fbcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x558fc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x558fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x558fc4: 0xc7b700c8  lwc1        $f23, 0xC8($sp)
    ctx->pc = 0x558fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x558fc8: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x558fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x558fcc: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x558fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x558fd0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x558fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x558fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x558FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558FD4u;
        // 0x558fd8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558FDCu;
    // 0x558fdc: 0x0  nop
    ctx->pc = 0x558fdcu;
    // NOP
    // 0x558fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x558fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x558fe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x558fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x558fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x558fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558fec: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x558FECu;
    SET_GPR_U32(ctx, 31, 0x558FF4u);
    ctx->pc = 0x558FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558FECu;
    // 0x558ff0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x558FECu, 0x558FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558FF4u;
label_558ff4:
    // 0x558ff4: 0xc154890  jal         func_552240
    ctx->pc = 0x558FF4u;
    SET_GPR_U32(ctx, 31, 0x558FFCu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x558FF4u, 0x558FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558FFCu;
label_558ffc:
    // 0x558ffc: 0xc1d400e  jal         func_750038
    ctx->pc = 0x558FFCu;
    SET_GPR_U32(ctx, 31, 0x559004u);
    ctx->pc = 0x559000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558FFCu;
    // 0x559000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x558FFCu, 0x559004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559004u;
label_559004:
    // 0x559004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x559004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559008: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x559008u;
    SET_GPR_U32(ctx, 31, 0x559010u);
    ctx->pc = 0x55900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559008u;
    // 0x55900c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x559008u, 0x559010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559010u;
label_559010:
    // 0x559010: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x559010u;
    SET_GPR_U32(ctx, 31, 0x559018u);
    ctx->pc = 0x559014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559010u;
    // 0x559014: 0x8f848fc0  lw          $a0, -0x7040($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x559010u, 0x559018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559018u;
label_559018:
    // 0x559018: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x559018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x55901c: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x55901Cu;
    SET_GPR_U32(ctx, 31, 0x559024u);
    ctx->pc = 0x559020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55901Cu;
    // 0x559020: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x55901Cu, 0x559024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559024u;
label_559024:
    // 0x559024: 0x8f828fc0  lw          $v0, -0x7040($gp)
    ctx->pc = 0x559024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938560)));
    // 0x559028: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x559028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x55902c: 0xac430098  sw          $v1, 0x98($v0)
    ctx->pc = 0x55902cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 3));
    // 0x559030: 0xc186060  jal         func_618180
    ctx->pc = 0x559030u;
    SET_GPR_U32(ctx, 31, 0x559038u);
    ctx->pc = 0x559034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559030u;
    // 0x559034: 0xac40009c  sw          $zero, 0x9C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618180u, 0x559030u, 0x559038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559038u;
label_559038:
    // 0x559038: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x559038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55903c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x55903cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x559040: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x559040u;
    {
        const bool branch_taken_0x559040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559040u;
        // 0x559044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559040) {
            ctx->pc = 0x559058u;
            goto label_559058;
        }
    }
    ctx->pc = 0x559048u;
    // 0x559048: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x559048u;
    SET_GPR_U32(ctx, 31, 0x559050u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x559048u, 0x559050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559050u;
label_559050:
    // 0x559050: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x559050u;
    {
        const bool branch_taken_0x559050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559050u;
        // 0x559054: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x559050) {
            ctx->pc = 0x55905Cu;
            goto label_55905c;
        }
    }
    ctx->pc = 0x559058u;
label_559058:
    // 0x559058: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x559058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55905c:
    // 0x55905c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55905Cu;
    {
        const bool branch_taken_0x55905c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55905c) {
            ctx->pc = 0x559084u;
            goto label_559084;
        }
    }
    ctx->pc = 0x559064u;
    // 0x559064: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x559064u;
    SET_GPR_U32(ctx, 31, 0x55906Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x559064u, 0x55906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55906Cu;
label_55906c:
    // 0x55906c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x55906Cu;
    SET_GPR_U32(ctx, 31, 0x559074u);
    ctx->pc = 0x559070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55906Cu;
    // 0x559070: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x55906Cu, 0x559074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559074u;
label_559074:
    // 0x559074: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x559074u;
    {
        const bool branch_taken_0x559074 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x559074) {
            ctx->pc = 0x559084u;
            goto label_559084;
        }
    }
    ctx->pc = 0x55907Cu;
    // 0x55907c: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x55907Cu;
    SET_GPR_U32(ctx, 31, 0x559084u);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x55907Cu, 0x559084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559084u;
label_559084:
    // 0x559084: 0xc1623f8  jal         func_588FE0
    ctx->pc = 0x559084u;
    SET_GPR_U32(ctx, 31, 0x55908Cu);
    ctx->pc = 0x559088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559084u;
    // 0x559088: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588FE0u, 0x559084u, 0x55908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55908Cu;
label_55908c:
    // 0x55908c: 0xc162a88  jal         func_58AA20
    ctx->pc = 0x55908Cu;
    SET_GPR_U32(ctx, 31, 0x559094u);
    ctx->pc = 0x559090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55908Cu;
    // 0x559090: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA20u, 0x55908Cu, 0x559094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559094u;
label_559094:
    // 0x559094: 0xc18346a  jal         func_60D1A8
    ctx->pc = 0x559094u;
    SET_GPR_U32(ctx, 31, 0x55909Cu);
    ctx->pc = 0x559098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559094u;
    // 0x559098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1A8u, 0x559094u, 0x55909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55909Cu;
label_55909c:
    // 0x55909c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55909cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5590a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5590a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5590a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5590A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5590A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5590A4u;
        // 0x5590a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5590A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5590ACu;
    // 0x5590ac: 0x0  nop
    ctx->pc = 0x5590acu;
    // NOP
}
