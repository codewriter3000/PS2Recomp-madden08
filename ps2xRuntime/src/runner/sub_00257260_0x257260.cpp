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

// Function: sub_00257260
// Address: 0x257260 - 0x257328
void sub_00257260_0x257260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257260_0x257260");
#endif

    switch (ctx->pc) {
        case 0x2572acu: goto label_2572ac;
        case 0x2572bcu: goto label_2572bc;
        case 0x2572dcu: goto label_2572dc;
        case 0x2572f0u: goto label_2572f0;
        case 0x257300u: goto label_257300;
        default: break;
    }

    ctx->pc = 0x257260u;

    // 0x257260: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x257260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x257264: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x257264u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x257268: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x257268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25726c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x257270: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x257270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x257274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257278: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x257278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25727c: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x25727cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x257280: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x257280u;
    {
        const bool branch_taken_0x257280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x257284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257280u;
        // 0x257284: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257280) {
            ctx->pc = 0x257308u;
            goto label_257308;
        }
    }
    ctx->pc = 0x257288u;
    // 0x257288: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x257288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25728c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25728cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x257290: 0x24425130  addiu       $v0, $v0, 0x5130
    ctx->pc = 0x257290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20784));
    // 0x257294: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x257294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x257298: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x257298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25729c: 0x800008  jr          $a0
    ctx->pc = 0x25729Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2572A4u: goto label_2572a4;
            case 0x2572B4u: goto label_2572b4;
            case 0x2572C4u: goto label_2572c4;
            case 0x2572E4u: goto label_2572e4;
            case 0x2572F8u: goto label_2572f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25729Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2572A4u;
label_2572a4:
    // 0x2572a4: 0xc095bfa  jal         func_256FE8
    ctx->pc = 0x2572A4u;
    SET_GPR_U32(ctx, 31, 0x2572ACu);
    ctx->pc = 0x256FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256FE8u, 0x2572A4u, 0x2572ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2572ACu;
label_2572ac:
    // 0x2572ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2572ACu;
    {
        const bool branch_taken_0x2572ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2572B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572ACu;
        // 0x2572b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2572ac) {
            ctx->pc = 0x257314u;
            goto label_257314;
        }
    }
    ctx->pc = 0x2572B4u;
label_2572b4:
    // 0x2572b4: 0xc095c1a  jal         func_257068
    ctx->pc = 0x2572B4u;
    SET_GPR_U32(ctx, 31, 0x2572BCu);
    ctx->pc = 0x257068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257068u, 0x2572B4u, 0x2572BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2572BCu;
label_2572bc:
    // 0x2572bc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2572BCu;
    {
        const bool branch_taken_0x2572bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2572C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572BCu;
        // 0x2572c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2572bc) {
            ctx->pc = 0x257314u;
            goto label_257314;
        }
    }
    ctx->pc = 0x2572C4u;
label_2572c4:
    // 0x2572c4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2572c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2572c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2572c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2572cc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2572ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2572d0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2572d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2572d4: 0xc095c26  jal         func_257098
    ctx->pc = 0x2572D4u;
    SET_GPR_U32(ctx, 31, 0x2572DCu);
    ctx->pc = 0x2572D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2572D4u;
    // 0x2572d8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257098u, 0x2572D4u, 0x2572DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2572DCu;
label_2572dc:
    // 0x2572dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2572DCu;
    {
        const bool branch_taken_0x2572dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2572E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572DCu;
        // 0x2572e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2572dc) {
            ctx->pc = 0x257314u;
            goto label_257314;
        }
    }
    ctx->pc = 0x2572E4u;
label_2572e4:
    // 0x2572e4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2572e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2572e8: 0xc095c68  jal         func_2571A0
    ctx->pc = 0x2572E8u;
    SET_GPR_U32(ctx, 31, 0x2572F0u);
    ctx->pc = 0x2572ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2572E8u;
    // 0x2572ec: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2571A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2571A0u, 0x2572E8u, 0x2572F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2572F0u;
label_2572f0:
    // 0x2572f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2572F0u;
    {
        const bool branch_taken_0x2572f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2572F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572F0u;
        // 0x2572f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2572f0) {
            ctx->pc = 0x257314u;
            goto label_257314;
        }
    }
    ctx->pc = 0x2572F8u;
label_2572f8:
    // 0x2572f8: 0xc095c32  jal         func_2570C8
    ctx->pc = 0x2572F8u;
    SET_GPR_U32(ctx, 31, 0x257300u);
    ctx->pc = 0x2572FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2572F8u;
    // 0x2572fc: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2570C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2570C8u, 0x2572F8u, 0x257300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257300u;
label_257300:
    // 0x257300: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x257300u;
    {
        const bool branch_taken_0x257300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257300u;
        // 0x257304: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257300) {
            ctx->pc = 0x257310u;
            goto label_257310;
        }
    }
    ctx->pc = 0x257308u;
label_257308:
    // 0x257308: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x257308u;
    {
        const bool branch_taken_0x257308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257308u;
        // 0x25730c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257308) {
            ctx->pc = 0x257314u;
            goto label_257314;
        }
    }
    ctx->pc = 0x257310u;
label_257310:
    // 0x257310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x257310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_257314:
    // 0x257314: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x257314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25731c: 0x3e00008  jr          $ra
    ctx->pc = 0x25731Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25731Cu;
        // 0x257320: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25731Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257324u;
    // 0x257324: 0x0  nop
    ctx->pc = 0x257324u;
    // NOP
}
