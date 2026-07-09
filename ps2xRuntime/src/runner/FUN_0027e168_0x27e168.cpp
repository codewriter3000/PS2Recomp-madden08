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

// Function: FUN_0027e168
// Address: 0x27e168 - 0x27e2b8
void FUN_0027e168_0x27e168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e168_0x27e168");
#endif

    switch (ctx->pc) {
        case 0x27e1b4u: goto label_27e1b4;
        case 0x27e1c4u: goto label_27e1c4;
        case 0x27e1d4u: goto label_27e1d4;
        case 0x27e1e4u: goto label_27e1e4;
        case 0x27e208u: goto label_27e208;
        case 0x27e218u: goto label_27e218;
        case 0x27e294u: goto label_27e294;
        default: break;
    }

    ctx->pc = 0x27e168u;

    // 0x27e168: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x27e168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x27e16c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27e16cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27e170: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27e170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27e174: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27e174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27e178: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x27e178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27e17c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27e17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27e180: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x27e180u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e184: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x27e184u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x27e188: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x27E188u;
    {
        const bool branch_taken_0x27e188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E188u;
        // 0x27e18c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e188) {
            ctx->pc = 0x27E29Cu;
            goto label_27e29c;
        }
    }
    ctx->pc = 0x27E190u;
    // 0x27e190: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27e190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27e194: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27e194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27e198: 0x24421550  addiu       $v0, $v0, 0x1550
    ctx->pc = 0x27e198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5456));
    // 0x27e19c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27e19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27e1a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27e1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27e1a4: 0x800008  jr          $a0
    ctx->pc = 0x27E1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27E1ACu: goto label_27e1ac;
            case 0x27E1BCu: goto label_27e1bc;
            case 0x27E1CCu: goto label_27e1cc;
            case 0x27E1DCu: goto label_27e1dc;
            case 0x27E1ECu: goto label_27e1ec;
            case 0x27E210u: goto label_27e210;
            case 0x27E220u: goto label_27e220;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E1A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27E1ACu;
label_27e1ac:
    // 0x27e1ac: 0xc09f5f2  jal         func_27D7C8
    ctx->pc = 0x27E1ACu;
    SET_GPR_U32(ctx, 31, 0x27E1B4u);
    ctx->pc = 0x27D7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D7C8u, 0x27E1ACu, 0x27E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E1B4u;
label_27e1b4:
    // 0x27e1b4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x27E1B4u;
    {
        const bool branch_taken_0x27e1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E1B4u;
        // 0x27e1b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e1b4) {
            ctx->pc = 0x27E2A8u;
            goto label_27e2a8;
        }
    }
    ctx->pc = 0x27E1BCu;
label_27e1bc:
    // 0x27e1bc: 0xc09f678  jal         func_27D9E0
    ctx->pc = 0x27E1BCu;
    SET_GPR_U32(ctx, 31, 0x27E1C4u);
    ctx->pc = 0x27D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D9E0u, 0x27E1BCu, 0x27E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E1C4u;
label_27e1c4:
    // 0x27e1c4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x27E1C4u;
    {
        const bool branch_taken_0x27e1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E1C4u;
        // 0x27e1c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e1c4) {
            ctx->pc = 0x27E2A8u;
            goto label_27e2a8;
        }
    }
    ctx->pc = 0x27E1CCu;
label_27e1cc:
    // 0x27e1cc: 0xc09f856  jal         func_27E158
    ctx->pc = 0x27E1CCu;
    SET_GPR_U32(ctx, 31, 0x27E1D4u);
    ctx->pc = 0x27E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E158u, 0x27E1CCu, 0x27E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E1D4u;
label_27e1d4:
    // 0x27e1d4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x27E1D4u;
    {
        const bool branch_taken_0x27e1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E1D4u;
        // 0x27e1d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e1d4) {
            ctx->pc = 0x27E2A4u;
            goto label_27e2a4;
        }
    }
    ctx->pc = 0x27E1DCu;
label_27e1dc:
    // 0x27e1dc: 0xc09f724  jal         func_27DC90
    ctx->pc = 0x27E1DCu;
    SET_GPR_U32(ctx, 31, 0x27E1E4u);
    ctx->pc = 0x27E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E1DCu;
    // 0x27e1e0: 0x8dc40000  lw          $a0, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27DC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27DC90u, 0x27E1DCu, 0x27E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E1E4u;
label_27e1e4:
    // 0x27e1e4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x27E1E4u;
    {
        const bool branch_taken_0x27e1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E1E4u;
        // 0x27e1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e1e4) {
            ctx->pc = 0x27E2A8u;
            goto label_27e2a8;
        }
    }
    ctx->pc = 0x27E1ECu;
label_27e1ec:
    // 0x27e1ec: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x27e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x27e1f0: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x27e1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x27e1f4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27e1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27e1f8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x27e1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27e1fc: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x27e1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x27e200: 0xc09f6ca  jal         func_27DB28
    ctx->pc = 0x27E200u;
    SET_GPR_U32(ctx, 31, 0x27E208u);
    ctx->pc = 0x27E204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E200u;
    // 0x27e204: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27DB28u, 0x27E200u, 0x27E208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E208u;
label_27e208:
    // 0x27e208: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x27E208u;
    {
        const bool branch_taken_0x27e208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E208u;
        // 0x27e20c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e208) {
            ctx->pc = 0x27E2A8u;
            goto label_27e2a8;
        }
    }
    ctx->pc = 0x27E210u;
label_27e210:
    // 0x27e210: 0xc09f756  jal         func_27DD58
    ctx->pc = 0x27E210u;
    SET_GPR_U32(ctx, 31, 0x27E218u);
    ctx->pc = 0x27DD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27DD58u, 0x27E210u, 0x27E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E218u;
label_27e218:
    // 0x27e218: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x27E218u;
    {
        const bool branch_taken_0x27e218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E218u;
        // 0x27e21c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e218) {
            ctx->pc = 0x27E2A4u;
            goto label_27e2a4;
        }
    }
    ctx->pc = 0x27E220u;
label_27e220:
    // 0x27e220: 0x8dcd0010  lw          $t5, 0x10($t6)
    ctx->pc = 0x27e220u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x27e224: 0x8dc90008  lw          $t1, 0x8($t6)
    ctx->pc = 0x27e224u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x27e228: 0x8dcb000c  lw          $t3, 0xC($t6)
    ctx->pc = 0x27e228u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x27e22c: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x27e22cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x27e230: 0x8da20004  lw          $v0, 0x4($t5)
    ctx->pc = 0x27e230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x27e234: 0x8dc30014  lw          $v1, 0x14($t6)
    ctx->pc = 0x27e234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x27e238: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x27e238u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27e23c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27e240: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x27e240u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x27e244: 0x8d860004  lw          $a2, 0x4($t4)
    ctx->pc = 0x27e244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x27e248: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x27e248u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x27e24c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27e24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x27e250: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x27e250u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x27e254: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x27e254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x27e258: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x27e258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x27e25c: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x27e25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x27e260: 0x8dc7001c  lw          $a3, 0x1C($t6)
    ctx->pc = 0x27e260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x27e264: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x27e264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x27e268: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x27e268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x27e26c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x27e26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x27e270: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x27e270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x27e274: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x27e274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x27e278: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27e278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27e27c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x27e27cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x27e280: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x27e280u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27e284: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x27e284u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x27e288: 0x8d850008  lw          $a1, 0x8($t4)
    ctx->pc = 0x27e288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x27e28c: 0xc09f75a  jal         func_27DD68
    ctx->pc = 0x27E28Cu;
    SET_GPR_U32(ctx, 31, 0x27E294u);
    ctx->pc = 0x27E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E28Cu;
    // 0x27e290: 0x8dab0008  lw          $t3, 0x8($t5) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27DD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27DD68u, 0x27E28Cu, 0x27E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E294u;
label_27e294:
    // 0x27e294: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27E294u;
    {
        const bool branch_taken_0x27e294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E294u;
        // 0x27e298: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e294) {
            ctx->pc = 0x27E2A8u;
            goto label_27e2a8;
        }
    }
    ctx->pc = 0x27E29Cu;
label_27e29c:
    // 0x27e29c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27E29Cu;
    {
        const bool branch_taken_0x27e29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E29Cu;
        // 0x27e2a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e29c) {
            ctx->pc = 0x27E2A8u;
            goto label_27e2a8;
        }
    }
    ctx->pc = 0x27E2A4u;
label_27e2a4:
    // 0x27e2a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27e2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27e2a8:
    // 0x27e2a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27e2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27e2ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27e2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27e2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x27E2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E2B0u;
        // 0x27e2b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E2B8u;
}
