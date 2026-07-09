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

// Function: FUN_002350e8
// Address: 0x2350e8 - 0x2351f8
void FUN_002350e8_0x2350e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002350e8_0x2350e8");
#endif

    switch (ctx->pc) {
        case 0x23514cu: goto label_23514c;
        case 0x235154u: goto label_235154;
        case 0x235164u: goto label_235164;
        case 0x23516cu: goto label_23516c;
        case 0x23517cu: goto label_23517c;
        case 0x235184u: goto label_235184;
        case 0x235194u: goto label_235194;
        case 0x2351a4u: goto label_2351a4;
        case 0x2351bcu: goto label_2351bc;
        case 0x2351ccu: goto label_2351cc;
        default: break;
    }

    ctx->pc = 0x2350e8u;

    // 0x2350e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2350e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2350ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2350ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2350f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2350f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2350f4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2350f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2350f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2350f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2350fc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2350fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235100: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x235100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x235104: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x235104u;
    {
        const bool branch_taken_0x235104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x235108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235104u;
        // 0x235108: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235104) {
            ctx->pc = 0x23515Cu;
            goto label_23515c;
        }
    }
    ctx->pc = 0x23510Cu;
    // 0x23510c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x23510cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x235110: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x235110u;
    {
        const bool branch_taken_0x235110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235110) {
            ctx->pc = 0x23512Cu;
            goto label_23512c;
        }
    }
    ctx->pc = 0x235118u;
    // 0x235118: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x235118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23511c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23511Cu;
    {
        const bool branch_taken_0x23511c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x235120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23511Cu;
        // 0x235120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23511c) {
            ctx->pc = 0x235144u;
            goto label_235144;
        }
    }
    ctx->pc = 0x235124u;
    // 0x235124: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x235124u;
    {
        const bool branch_taken_0x235124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235124u;
        // 0x235128: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235124) {
            ctx->pc = 0x2351E4u;
            goto label_2351e4;
        }
    }
    ctx->pc = 0x23512Cu;
label_23512c:
    // 0x23512c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23512cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x235130: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x235130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x235134: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x235134u;
    {
        const bool branch_taken_0x235134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x235138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235134u;
        // 0x235138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235134) {
            ctx->pc = 0x235174u;
            goto label_235174;
        }
    }
    ctx->pc = 0x23513Cu;
    // 0x23513c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x23513Cu;
    {
        const bool branch_taken_0x23513c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23513Cu;
        // 0x235140: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23513c) {
            ctx->pc = 0x2351E4u;
            goto label_2351e4;
        }
    }
    ctx->pc = 0x235144u;
label_235144:
    // 0x235144: 0xc1ba53c  jal         func_6E94F0
    ctx->pc = 0x235144u;
    SET_GPR_U32(ctx, 31, 0x23514Cu);
    ctx->pc = 0x235148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235144u;
    // 0x235148: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94F0u, 0x235144u, 0x23514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23514Cu;
label_23514c:
    // 0x23514c: 0xc1ba53c  jal         func_6E94F0
    ctx->pc = 0x23514Cu;
    SET_GPR_U32(ctx, 31, 0x235154u);
    ctx->pc = 0x235150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23514Cu;
    // 0x235150: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94F0u, 0x23514Cu, 0x235154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235154u;
label_235154:
    // 0x235154: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x235154u;
    {
        const bool branch_taken_0x235154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235154u;
        // 0x235158: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235154) {
            ctx->pc = 0x2351E0u;
            goto label_2351e0;
        }
    }
    ctx->pc = 0x23515Cu;
label_23515c:
    // 0x23515c: 0xc1ba544  jal         func_6E9510
    ctx->pc = 0x23515Cu;
    SET_GPR_U32(ctx, 31, 0x235164u);
    ctx->pc = 0x235160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23515Cu;
    // 0x235160: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9510u, 0x23515Cu, 0x235164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235164u;
label_235164:
    // 0x235164: 0xc1ba544  jal         func_6E9510
    ctx->pc = 0x235164u;
    SET_GPR_U32(ctx, 31, 0x23516Cu);
    ctx->pc = 0x235168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235164u;
    // 0x235168: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9510u, 0x235164u, 0x23516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23516Cu;
label_23516c:
    // 0x23516c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23516Cu;
    {
        const bool branch_taken_0x23516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23516Cu;
        // 0x235170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23516c) {
            ctx->pc = 0x2351E0u;
            goto label_2351e0;
        }
    }
    ctx->pc = 0x235174u;
label_235174:
    // 0x235174: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x235174u;
    SET_GPR_U32(ctx, 31, 0x23517Cu);
    ctx->pc = 0x235178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235174u;
    // 0x235178: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x235174u, 0x23517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23517Cu;
label_23517c:
    // 0x23517c: 0xc19bcb4  jal         func_66F2D0
    ctx->pc = 0x23517Cu;
    SET_GPR_U32(ctx, 31, 0x235184u);
    ctx->pc = 0x235180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23517Cu;
    // 0x235180: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F2D0u, 0x23517Cu, 0x235184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235184u;
label_235184:
    // 0x235184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x235184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235188: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x235188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23518c: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x23518Cu;
    SET_GPR_U32(ctx, 31, 0x235194u);
    ctx->pc = 0x235190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23518Cu;
    // 0x235190: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x23518Cu, 0x235194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235194u;
label_235194:
    // 0x235194: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x235194u;
    {
        const bool branch_taken_0x235194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x235198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235194u;
        // 0x235198: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235194) {
            ctx->pc = 0x2351A8u;
            goto label_2351a8;
        }
    }
    ctx->pc = 0x23519Cu;
    // 0x23519c: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x23519Cu;
    SET_GPR_U32(ctx, 31, 0x2351A4u);
    ctx->pc = 0x2351A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23519Cu;
    // 0x2351a0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x23519Cu, 0x2351A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351A4u;
label_2351a4:
    // 0x2351a4: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x2351a4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2351a8:
    // 0x2351a8: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x2351a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x2351ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2351acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2351b0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2351b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2351b4: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x2351B4u;
    SET_GPR_U32(ctx, 31, 0x2351BCu);
    ctx->pc = 0x2351B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2351B4u;
    // 0x2351b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x2351B4u, 0x2351BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351BCu;
label_2351bc:
    // 0x2351bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2351BCu;
    {
        const bool branch_taken_0x2351bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2351C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2351BCu;
        // 0x2351c0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2351bc) {
            ctx->pc = 0x2351D0u;
            goto label_2351d0;
        }
    }
    ctx->pc = 0x2351C4u;
    // 0x2351c4: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x2351C4u;
    SET_GPR_U32(ctx, 31, 0x2351CCu);
    ctx->pc = 0x2351C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2351C4u;
    // 0x2351c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x2351C4u, 0x2351CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351CCu;
label_2351cc:
    // 0x2351cc: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x2351ccu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2351d0:
    // 0x2351d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2351d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2351d4: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x2351d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x2351d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2351d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2351dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2351dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2351e0:
    // 0x2351e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2351e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2351e4:
    // 0x2351e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2351e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2351e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2351e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2351ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2351ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2351f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2351F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2351F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2351F0u;
        // 0x2351f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2351F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2351F8u;
}
