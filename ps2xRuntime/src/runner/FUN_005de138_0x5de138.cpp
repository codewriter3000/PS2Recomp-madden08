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

// Function: FUN_005de138
// Address: 0x5de138 - 0x5de218
void FUN_005de138_0x5de138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005de138_0x5de138");
#endif

    switch (ctx->pc) {
        case 0x5de150u: goto label_5de150;
        case 0x5de158u: goto label_5de158;
        case 0x5de178u: goto label_5de178;
        case 0x5de184u: goto label_5de184;
        case 0x5de198u: goto label_5de198;
        case 0x5de1ccu: goto label_5de1cc;
        case 0x5de1e8u: goto label_5de1e8;
        case 0x5de204u: goto label_5de204;
        default: break;
    }

    ctx->pc = 0x5de138u;

    // 0x5de138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5de138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5de13c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5de13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5de140: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5de140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5de144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5de144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5de148: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5DE148u;
    SET_GPR_U32(ctx, 31, 0x5DE150u);
    ctx->pc = 0x5DE14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE148u;
    // 0x5de14c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5DE148u, 0x5DE150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE150u;
label_5de150:
    // 0x5de150: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5DE150u;
    SET_GPR_U32(ctx, 31, 0x5DE158u);
    ctx->pc = 0x5DE154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE150u;
    // 0x5de154: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5DE150u, 0x5DE158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE158u;
label_5de158:
    // 0x5de158: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5de158u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de15c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5de15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5de160: 0x56020029  bnel        $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5DE160u;
    {
        const bool branch_taken_0x5de160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5de160) {
            ctx->pc = 0x5DE164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE160u;
            // 0x5de164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE208u;
            goto label_5de208;
        }
    }
    ctx->pc = 0x5DE168u;
    // 0x5de168: 0x50600027  beql        $v1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x5DE168u;
    {
        const bool branch_taken_0x5de168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5de168) {
            ctx->pc = 0x5DE16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE168u;
            // 0x5de16c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE208u;
            goto label_5de208;
        }
    }
    ctx->pc = 0x5DE170u;
    // 0x5de170: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5DE170u;
    SET_GPR_U32(ctx, 31, 0x5DE178u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5DE170u, 0x5DE178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE178u;
label_5de178:
    // 0x5de178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5de178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de17c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5DE17Cu;
    SET_GPR_U32(ctx, 31, 0x5DE184u);
    ctx->pc = 0x5DE180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE17Cu;
    // 0x5de180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5DE17Cu, 0x5DE184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE184u;
label_5de184:
    // 0x5de184: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5de184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5de188: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x5DE188u;
    {
        const bool branch_taken_0x5de188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5de188) {
            ctx->pc = 0x5DE18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE188u;
            // 0x5de18c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE208u;
            goto label_5de208;
        }
    }
    ctx->pc = 0x5DE190u;
    // 0x5de190: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DE190u;
    SET_GPR_U32(ctx, 31, 0x5DE198u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DE190u, 0x5DE198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE198u;
label_5de198:
    // 0x5de198: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5de198u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5de19c: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5DE19Cu;
    {
        const bool branch_taken_0x5de19c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5de19c) {
            ctx->pc = 0x5DE1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE19Cu;
            // 0x5de1a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE208u;
            goto label_5de208;
        }
    }
    ctx->pc = 0x5DE1A4u;
    // 0x5de1a4: 0x92220238  lbu         $v0, 0x238($s1)
    ctx->pc = 0x5de1a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 568)));
    // 0x5de1a8: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5DE1A8u;
    {
        const bool branch_taken_0x5de1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5de1a8) {
            ctx->pc = 0x5DE1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE1A8u;
            // 0x5de1ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE208u;
            goto label_5de208;
        }
    }
    ctx->pc = 0x5DE1B0u;
    // 0x5de1b0: 0x9222026d  lbu         $v0, 0x26D($s1)
    ctx->pc = 0x5de1b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 621)));
    // 0x5de1b4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5DE1B4u;
    {
        const bool branch_taken_0x5de1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE1B4u;
        // 0x5de1b8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de1b4) {
            ctx->pc = 0x5DE204u;
            goto label_5de204;
        }
    }
    ctx->pc = 0x5DE1BCu;
    // 0x5de1bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DE1BCu;
    {
        const bool branch_taken_0x5de1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE1BCu;
        // 0x5de1c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de1bc) {
            ctx->pc = 0x5DE1D4u;
            goto label_5de1d4;
        }
    }
    ctx->pc = 0x5DE1C4u;
    // 0x5de1c4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5DE1C4u;
    SET_GPR_U32(ctx, 31, 0x5DE1CCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5DE1C4u, 0x5DE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE1CCu;
label_5de1cc:
    // 0x5de1cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DE1CCu;
    {
        const bool branch_taken_0x5de1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE1CCu;
        // 0x5de1d0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de1cc) {
            ctx->pc = 0x5DE1D8u;
            goto label_5de1d8;
        }
    }
    ctx->pc = 0x5DE1D4u;
label_5de1d4:
    // 0x5de1d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5de1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5de1d8:
    // 0x5de1d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DE1D8u;
    {
        const bool branch_taken_0x5de1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE1D8u;
        // 0x5de1dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de1d8) {
            ctx->pc = 0x5DE1F0u;
            goto label_5de1f0;
        }
    }
    ctx->pc = 0x5DE1E0u;
    // 0x5de1e0: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5DE1E0u;
    SET_GPR_U32(ctx, 31, 0x5DE1E8u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5DE1E0u, 0x5DE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE1E8u;
label_5de1e8:
    // 0x5de1e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5DE1E8u;
    {
        const bool branch_taken_0x5de1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE1E8u;
        // 0x5de1ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de1e8) {
            ctx->pc = 0x5DE208u;
            goto label_5de208;
        }
    }
    ctx->pc = 0x5DE1F0u;
label_5de1f0:
    // 0x5de1f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5de1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5de1f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5de1f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5de1f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5de1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5de1fc: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DE1FCu;
    SET_GPR_U32(ctx, 31, 0x5DE204u);
    ctx->pc = 0x5DE200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE1FCu;
    // 0x5de200: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DE1FCu, 0x5DE204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE204u;
label_5de204:
    // 0x5de204: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5de204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5de208:
    // 0x5de208: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5de208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5de20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5de20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5de210: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE210u;
        // 0x5de214: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE218u;
}
