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

// Function: FUN_006a2080
// Address: 0x6a2080 - 0x6a2180
void FUN_006a2080_0x6a2080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2080_0x6a2080");
#endif

    switch (ctx->pc) {
        case 0x6a20c8u: goto label_6a20c8;
        case 0x6a20d8u: goto label_6a20d8;
        case 0x6a20e8u: goto label_6a20e8;
        case 0x6a2108u: goto label_6a2108;
        case 0x6a211cu: goto label_6a211c;
        case 0x6a2130u: goto label_6a2130;
        case 0x6a215cu: goto label_6a215c;
        default: break;
    }

    ctx->pc = 0x6a2080u;

    // 0x6a2080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a2084: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a2084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a2088: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a2088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a208c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6a208cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a2090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2094: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6a2094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2098: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x6a2098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6a209c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6A209Cu;
    {
        const bool branch_taken_0x6a209c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A209Cu;
        // 0x6a20a0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a209c) {
            ctx->pc = 0x6A2164u;
            goto label_6a2164;
        }
    }
    ctx->pc = 0x6A20A4u;
    // 0x6a20a4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a20a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a20a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a20a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a20ac: 0x24420880  addiu       $v0, $v0, 0x880
    ctx->pc = 0x6a20acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2176));
    // 0x6a20b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a20b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a20b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a20b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a20b8: 0x800008  jr          $a0
    ctx->pc = 0x6A20B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A20C0u: goto label_6a20c0;
            case 0x6A20D0u: goto label_6a20d0;
            case 0x6A20E0u: goto label_6a20e0;
            case 0x6A20F0u: goto label_6a20f0;
            case 0x6A20FCu: goto label_6a20fc;
            case 0x6A2110u: goto label_6a2110;
            case 0x6A2124u: goto label_6a2124;
            case 0x6A2138u: goto label_6a2138;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A20B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A20C0u;
label_6a20c0:
    // 0x6a20c0: 0xc1a8776  jal         func_6A1DD8
    ctx->pc = 0x6A20C0u;
    SET_GPR_U32(ctx, 31, 0x6A20C8u);
    ctx->pc = 0x6A1DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1DD8u, 0x6A20C0u, 0x6A20C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A20C8u;
label_6a20c8:
    // 0x6a20c8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6A20C8u;
    {
        const bool branch_taken_0x6a20c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A20C8u;
        // 0x6a20cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a20c8) {
            ctx->pc = 0x6A2170u;
            goto label_6a2170;
        }
    }
    ctx->pc = 0x6A20D0u;
label_6a20d0:
    // 0x6a20d0: 0xc1a8786  jal         func_6A1E18
    ctx->pc = 0x6A20D0u;
    SET_GPR_U32(ctx, 31, 0x6A20D8u);
    ctx->pc = 0x6A1E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1E18u, 0x6A20D0u, 0x6A20D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A20D8u;
label_6a20d8:
    // 0x6a20d8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6A20D8u;
    {
        const bool branch_taken_0x6a20d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A20DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A20D8u;
        // 0x6a20dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a20d8) {
            ctx->pc = 0x6A2170u;
            goto label_6a2170;
        }
    }
    ctx->pc = 0x6A20E0u;
label_6a20e0:
    // 0x6a20e0: 0xc1a87da  jal         func_6A1F68
    ctx->pc = 0x6A20E0u;
    SET_GPR_U32(ctx, 31, 0x6A20E8u);
    ctx->pc = 0x6A20E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A20E0u;
    // 0x6a20e4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1F68u, 0x6A20E0u, 0x6A20E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A20E8u;
label_6a20e8:
    // 0x6a20e8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6A20E8u;
    {
        const bool branch_taken_0x6a20e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A20E8u;
        // 0x6a20ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a20e8) {
            ctx->pc = 0x6A216Cu;
            goto label_6a216c;
        }
    }
    ctx->pc = 0x6A20F0u;
label_6a20f0:
    // 0x6a20f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6a20f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a20f4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6A20F4u;
    {
        const bool branch_taken_0x6a20f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A20F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A20F4u;
        // 0x6a20f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a20f4) {
            ctx->pc = 0x6A216Cu;
            goto label_6a216c;
        }
    }
    ctx->pc = 0x6A20FCu;
label_6a20fc:
    // 0x6a20fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6a20fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a2100: 0xc1a878e  jal         func_6A1E38
    ctx->pc = 0x6A2100u;
    SET_GPR_U32(ctx, 31, 0x6A2108u);
    ctx->pc = 0x6A2104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2100u;
    // 0x6a2104: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1E38u, 0x6A2100u, 0x6A2108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2108u;
label_6a2108:
    // 0x6a2108: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6A2108u;
    {
        const bool branch_taken_0x6a2108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2108u;
        // 0x6a210c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2108) {
            ctx->pc = 0x6A2170u;
            goto label_6a2170;
        }
    }
    ctx->pc = 0x6A2110u;
label_6a2110:
    // 0x6a2110: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6a2110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a2114: 0xc1a87a4  jal         func_6A1E90
    ctx->pc = 0x6A2114u;
    SET_GPR_U32(ctx, 31, 0x6A211Cu);
    ctx->pc = 0x6A2118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2114u;
    // 0x6a2118: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1E90u, 0x6A2114u, 0x6A211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A211Cu;
label_6a211c:
    // 0x6a211c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A211Cu;
    {
        const bool branch_taken_0x6a211c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A211Cu;
        // 0x6a2120: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a211c) {
            ctx->pc = 0x6A2170u;
            goto label_6a2170;
        }
    }
    ctx->pc = 0x6A2124u;
label_6a2124:
    // 0x6a2124: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6a2124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a2128: 0xc1a87c2  jal         func_6A1F08
    ctx->pc = 0x6A2128u;
    SET_GPR_U32(ctx, 31, 0x6A2130u);
    ctx->pc = 0x6A212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2128u;
    // 0x6a212c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1F08u, 0x6A2128u, 0x6A2130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2130u;
label_6a2130:
    // 0x6a2130: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A2130u;
    {
        const bool branch_taken_0x6a2130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2130u;
        // 0x6a2134: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2130) {
            ctx->pc = 0x6A2170u;
            goto label_6a2170;
        }
    }
    ctx->pc = 0x6A2138u;
label_6a2138:
    // 0x6a2138: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x6a2138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x6a213c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6a213cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6a2140: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6a2140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a2144: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6a2144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a2148: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6a2148u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a214c: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x6a214cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a2150: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6a2150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a2154: 0xc1a87ec  jal         func_6A1FB0
    ctx->pc = 0x6A2154u;
    SET_GPR_U32(ctx, 31, 0x6A215Cu);
    ctx->pc = 0x6A2158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2154u;
    // 0x6a2158: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1FB0u, 0x6A2154u, 0x6A215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A215Cu;
label_6a215c:
    // 0x6a215c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A215Cu;
    {
        const bool branch_taken_0x6a215c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A215Cu;
        // 0x6a2160: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a215c) {
            ctx->pc = 0x6A2170u;
            goto label_6a2170;
        }
    }
    ctx->pc = 0x6A2164u;
label_6a2164:
    // 0x6a2164: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A2164u;
    {
        const bool branch_taken_0x6a2164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2164u;
        // 0x6a2168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2164) {
            ctx->pc = 0x6A2170u;
            goto label_6a2170;
        }
    }
    ctx->pc = 0x6A216Cu;
label_6a216c:
    // 0x6a216c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a216cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a2170:
    // 0x6a2170: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a2170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2178: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2178u;
        // 0x6a217c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2180u;
}
