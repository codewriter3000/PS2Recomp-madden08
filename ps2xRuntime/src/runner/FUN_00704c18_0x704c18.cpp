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

// Function: FUN_00704c18
// Address: 0x704c18 - 0x704e70
void FUN_00704c18_0x704c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00704c18_0x704c18");
#endif

    switch (ctx->pc) {
        case 0x704c5cu: goto label_704c5c;
        case 0x704c64u: goto label_704c64;
        case 0x704c70u: goto label_704c70;
        case 0x704c84u: goto label_704c84;
        case 0x704ca4u: goto label_704ca4;
        case 0x704cacu: goto label_704cac;
        case 0x704cb4u: goto label_704cb4;
        case 0x704cdcu: goto label_704cdc;
        case 0x704ce4u: goto label_704ce4;
        case 0x704d08u: goto label_704d08;
        case 0x704d10u: goto label_704d10;
        case 0x704d28u: goto label_704d28;
        case 0x704d3cu: goto label_704d3c;
        case 0x704d68u: goto label_704d68;
        case 0x704d80u: goto label_704d80;
        case 0x704d8cu: goto label_704d8c;
        case 0x704d94u: goto label_704d94;
        case 0x704da0u: goto label_704da0;
        case 0x704da8u: goto label_704da8;
        case 0x704db0u: goto label_704db0;
        case 0x704dd0u: goto label_704dd0;
        case 0x704de4u: goto label_704de4;
        case 0x704decu: goto label_704dec;
        case 0x704dfcu: goto label_704dfc;
        case 0x704e08u: goto label_704e08;
        default: break;
    }

    ctx->pc = 0x704c18u;

    // 0x704c18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x704c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x704c1c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x704c1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x704c20: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x704c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x704c24: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x704c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x704c28: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x704c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x704c2c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x704c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x704c30: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x704c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x704c34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x704c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704c38: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x704c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x704c3c: 0x2413000e  addiu       $s3, $zero, 0xE
    ctx->pc = 0x704c3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x704c40: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x704c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x704c44: 0x45980b  movn        $s3, $v0, $a1
    ctx->pc = 0x704c44u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    // 0x704c48: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x704c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x704c4c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x704c4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704c50: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x704c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x704c54: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x704C54u;
    SET_GPR_U32(ctx, 31, 0x704C5Cu);
    ctx->pc = 0x704C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704C54u;
    // 0x704c58: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x704C54u, 0x704C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704C5Cu;
label_704c5c:
    // 0x704c5c: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x704C5Cu;
    SET_GPR_U32(ctx, 31, 0x704C64u);
    ctx->pc = 0x704C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704C5Cu;
    // 0x704c60: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x704C5Cu, 0x704C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704C64u;
label_704c64:
    // 0x704c64: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x704c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x704c68: 0xc1c12f4  jal         func_704BD0
    ctx->pc = 0x704C68u;
    SET_GPR_U32(ctx, 31, 0x704C70u);
    ctx->pc = 0x704C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704C68u;
    // 0x704c6c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704BD0u, 0x704C68u, 0x704C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704C70u;
label_704c70:
    // 0x704c70: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x704c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x704c74: 0x4820007  bltzl       $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x704C74u;
    {
        const bool branch_taken_0x704c74 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x704c74) {
            ctx->pc = 0x704C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704C74u;
            // 0x704c78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704C94u;
            goto label_704c94;
        }
    }
    ctx->pc = 0x704C7Cu;
    // 0x704c7c: 0xc1d271a  jal         func_749C68
    ctx->pc = 0x704C7Cu;
    SET_GPR_U32(ctx, 31, 0x704C84u);
    ctx->pc = 0x749C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C68u, 0x704C7Cu, 0x704C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704C84u;
label_704c84:
    // 0x704c84: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x704C84u;
    {
        const bool branch_taken_0x704c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x704C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704C84u;
        // 0x704c88: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704c84) {
            ctx->pc = 0x704C94u;
            goto label_704c94;
        }
    }
    ctx->pc = 0x704C8Cu;
    // 0x704c8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x704c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704c90: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x704c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_704c94:
    // 0x704c94: 0x1220004c  beqz        $s1, . + 4 + (0x4C << 2)
    ctx->pc = 0x704C94u;
    {
        const bool branch_taken_0x704c94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x704C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704C94u;
        // 0x704c98: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704c94) {
            ctx->pc = 0x704DC8u;
            goto label_704dc8;
        }
    }
    ctx->pc = 0x704C9Cu;
    // 0x704c9c: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x704C9Cu;
    SET_GPR_U32(ctx, 31, 0x704CA4u);
    ctx->pc = 0x704CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704C9Cu;
    // 0x704ca0: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x704C9Cu, 0x704CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704CA4u;
label_704ca4:
    // 0x704ca4: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x704CA4u;
    SET_GPR_U32(ctx, 31, 0x704CACu);
    ctx->pc = 0x704CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704CA4u;
    // 0x704ca8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x704CA4u, 0x704CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704CACu;
label_704cac:
    // 0x704cac: 0xc1c12f4  jal         func_704BD0
    ctx->pc = 0x704CACu;
    SET_GPR_U32(ctx, 31, 0x704CB4u);
    ctx->pc = 0x704CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704CACu;
    // 0x704cb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704BD0u, 0x704CACu, 0x704CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704CB4u;
label_704cb4:
    // 0x704cb4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x704cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x704cb8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x704cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x704cbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x704CBCu;
    {
        const bool branch_taken_0x704cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x704CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704CBCu;
        // 0x704cc0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704cbc) {
            ctx->pc = 0x704CCCu;
            goto label_704ccc;
        }
    }
    ctx->pc = 0x704CC4u;
    // 0x704cc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x704cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704cc8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x704cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_704ccc:
    // 0x704ccc: 0x1220003e  beqz        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x704CCCu;
    {
        const bool branch_taken_0x704ccc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x704ccc) {
            ctx->pc = 0x704DC8u;
            goto label_704dc8;
        }
    }
    ctx->pc = 0x704CD4u;
    // 0x704cd4: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x704CD4u;
    SET_GPR_U32(ctx, 31, 0x704CDCu);
    ctx->pc = 0x704CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704CD4u;
    // 0x704cd8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x704CD4u, 0x704CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704CDCu;
label_704cdc:
    // 0x704cdc: 0xc1c12f4  jal         func_704BD0
    ctx->pc = 0x704CDCu;
    SET_GPR_U32(ctx, 31, 0x704CE4u);
    ctx->pc = 0x704CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704CDCu;
    // 0x704ce0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704BD0u, 0x704CDCu, 0x704CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704CE4u;
label_704ce4:
    // 0x704ce4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x704ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x704ce8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x704CE8u;
    {
        const bool branch_taken_0x704ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704CE8u;
        // 0x704cec: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704ce8) {
            ctx->pc = 0x704CF8u;
            goto label_704cf8;
        }
    }
    ctx->pc = 0x704CF0u;
    // 0x704cf0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x704cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704cf4: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x704cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_704cf8:
    // 0x704cf8: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x704CF8u;
    {
        const bool branch_taken_0x704cf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x704cf8) {
            ctx->pc = 0x704DC8u;
            goto label_704dc8;
        }
    }
    ctx->pc = 0x704D00u;
    // 0x704d00: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x704D00u;
    SET_GPR_U32(ctx, 31, 0x704D08u);
    ctx->pc = 0x704D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D00u;
    // 0x704d04: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x704D00u, 0x704D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704D08u;
label_704d08:
    // 0x704d08: 0xc1c12f4  jal         func_704BD0
    ctx->pc = 0x704D08u;
    SET_GPR_U32(ctx, 31, 0x704D10u);
    ctx->pc = 0x704D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D08u;
    // 0x704d0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704BD0u, 0x704D08u, 0x704D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704D10u;
label_704d10:
    // 0x704d10: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x704d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x704d14: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x704D14u;
    {
        const bool branch_taken_0x704d14 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x704d14) {
            ctx->pc = 0x704D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704D14u;
            // 0x704d18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704D2Cu;
            goto label_704d2c;
        }
    }
    ctx->pc = 0x704D1Cu;
    // 0x704d1c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x704d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x704d20: 0xc1f2b88  jal         func_7CAE20
    ctx->pc = 0x704D20u;
    SET_GPR_U32(ctx, 31, 0x704D28u);
    ctx->pc = 0x704D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D20u;
    // 0x704d24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE20u, 0x704D20u, 0x704D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704D28u;
label_704d28:
    // 0x704d28: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x704d28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_704d2c:
    // 0x704d2c: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x704D2Cu;
    {
        const bool branch_taken_0x704d2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x704d2c) {
            ctx->pc = 0x704DC8u;
            goto label_704dc8;
        }
    }
    ctx->pc = 0x704D34u;
    // 0x704d34: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x704D34u;
    SET_GPR_U32(ctx, 31, 0x704D3Cu);
    ctx->pc = 0x704D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D34u;
    // 0x704d38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x704D34u, 0x704D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704D3Cu;
label_704d3c:
    // 0x704d3c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x704d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x704d40: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x704d40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x704d44: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x704D44u;
    {
        const bool branch_taken_0x704d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x704D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704D44u;
        // 0x704d48: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704d44) {
            ctx->pc = 0x704DC4u;
            goto label_704dc4;
        }
    }
    ctx->pc = 0x704D4Cu;
    // 0x704d4c: 0x86440004  lh          $a0, 0x4($s2)
    ctx->pc = 0x704d4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x704d50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x704d50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704d54: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x704d54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x704d58: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x704d58u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704d5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x704d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704d60: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x704D60u;
    SET_GPR_U32(ctx, 31, 0x704D68u);
    ctx->pc = 0x704D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D60u;
    // 0x704d64: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x704D60u, 0x704D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704D68u;
label_704d68:
    // 0x704d68: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x704d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x704d6c: 0x86440004  lh          $a0, 0x4($s2)
    ctx->pc = 0x704d6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x704d70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x704d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704d74: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x704d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x704d78: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x704D78u;
    SET_GPR_U32(ctx, 31, 0x704D80u);
    ctx->pc = 0x704D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D78u;
    // 0x704d7c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x704D78u, 0x704D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704D80u;
label_704d80:
    // 0x704d80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x704d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704d84: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x704D84u;
    SET_GPR_U32(ctx, 31, 0x704D8Cu);
    ctx->pc = 0x704D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D84u;
    // 0x704d88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x704D84u, 0x704D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704D8Cu;
label_704d8c:
    // 0x704d8c: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x704D8Cu;
    SET_GPR_U32(ctx, 31, 0x704D94u);
    ctx->pc = 0x704D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D8Cu;
    // 0x704d90: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x704D8Cu, 0x704D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704D94u;
label_704d94:
    // 0x704d94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x704d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704d98: 0xc1c2506  jal         func_709418
    ctx->pc = 0x704D98u;
    SET_GPR_U32(ctx, 31, 0x704DA0u);
    ctx->pc = 0x704D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704D98u;
    // 0x704d9c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x704D98u, 0x704DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704DA0u;
label_704da0:
    // 0x704da0: 0xc1c2518  jal         func_709460
    ctx->pc = 0x704DA0u;
    SET_GPR_U32(ctx, 31, 0x704DA8u);
    ctx->pc = 0x709460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709460u, 0x704DA0u, 0x704DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704DA8u;
label_704da8:
    // 0x704da8: 0xc1c12f4  jal         func_704BD0
    ctx->pc = 0x704DA8u;
    SET_GPR_U32(ctx, 31, 0x704DB0u);
    ctx->pc = 0x704DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704DA8u;
    // 0x704dac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704BD0u, 0x704DA8u, 0x704DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704DB0u;
label_704db0:
    // 0x704db0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x704db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x704db4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x704db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x704db8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x704db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x704dbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x704DBCu;
    {
        const bool branch_taken_0x704dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704DBCu;
        // 0x704dc0: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704dbc) {
            ctx->pc = 0x704DC8u;
            goto label_704dc8;
        }
    }
    ctx->pc = 0x704DC4u;
label_704dc4:
    // 0x704dc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x704dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_704dc8:
    // 0x704dc8: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x704DC8u;
    SET_GPR_U32(ctx, 31, 0x704DD0u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x704DC8u, 0x704DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704DD0u;
label_704dd0:
    // 0x704dd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x704dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x704dd4: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x704DD4u;
    {
        const bool branch_taken_0x704dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x704dd4) {
            ctx->pc = 0x704E08u;
            goto label_704e08;
        }
    }
    ctx->pc = 0x704DDCu;
    // 0x704ddc: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x704DDCu;
    SET_GPR_U32(ctx, 31, 0x704DE4u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x704DDCu, 0x704DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704DE4u;
label_704de4:
    // 0x704de4: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x704DE4u;
    SET_GPR_U32(ctx, 31, 0x704DECu);
    ctx->pc = 0x704DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704DE4u;
    // 0x704de8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x704DE4u, 0x704DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704DECu;
label_704dec:
    // 0x704dec: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x704DECu;
    {
        const bool branch_taken_0x704dec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x704dec) {
            ctx->pc = 0x704E00u;
            goto label_704e00;
        }
    }
    ctx->pc = 0x704DF4u;
    // 0x704df4: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x704DF4u;
    SET_GPR_U32(ctx, 31, 0x704DFCu);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x704DF4u, 0x704DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704DFCu;
label_704dfc:
    // 0x704dfc: 0xaf82c8b0  sw          $v0, -0x3750($gp)
    ctx->pc = 0x704dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953136), GPR_U32(ctx, 2));
label_704e00:
    // 0x704e00: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x704E00u;
    SET_GPR_U32(ctx, 31, 0x704E08u);
    ctx->pc = 0x704E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704E00u;
    // 0x704e04: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x704E00u, 0x704E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704E08u;
label_704e08:
    // 0x704e08: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x704E08u;
    {
        const bool branch_taken_0x704e08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x704E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704E08u;
        // 0x704e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704e08) {
            ctx->pc = 0x704E4Cu;
            goto label_704e4c;
        }
    }
    ctx->pc = 0x704E10u;
    // 0x704e10: 0x8f85c8a4  lw          $a1, -0x375C($gp)
    ctx->pc = 0x704e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953124)));
    // 0x704e14: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x704e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x704e18: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x704e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x704e1c: 0x24428460  addiu       $v0, $v0, -0x7BA0
    ctx->pc = 0x704e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935648));
    // 0x704e20: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x704e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x704e24: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x704e24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x704e28: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x704e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x704e2c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x704e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x704e30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x704e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x704e34: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x704e34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x704e38: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x704e38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x704e3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x704e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x704e40: 0xaf85c8a4  sw          $a1, -0x375C($gp)
    ctx->pc = 0x704e40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953124), GPR_U32(ctx, 5));
    // 0x704e44: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x704e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x704e48: 0xa383c8a0  sb          $v1, -0x3760($gp)
    ctx->pc = 0x704e48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953120), (uint8_t)GPR_U32(ctx, 3));
label_704e4c:
    // 0x704e4c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x704e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x704e50: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x704e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x704e54: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x704e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x704e58: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x704e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x704e5c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x704e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x704e60: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x704e60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x704e64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x704e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704e68: 0x3e00008  jr          $ra
    ctx->pc = 0x704E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704E68u;
        // 0x704e6c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704E70u;
}
