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

// Function: FUN_002b30b8
// Address: 0x2b30b8 - 0x2b32c0
void FUN_002b30b8_0x2b30b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b30b8_0x2b30b8");
#endif

    switch (ctx->pc) {
        case 0x2b30ecu: goto label_2b30ec;
        case 0x2b3128u: goto label_2b3128;
        case 0x2b3144u: goto label_2b3144;
        case 0x2b315cu: goto label_2b315c;
        case 0x2b316cu: goto label_2b316c;
        case 0x2b3190u: goto label_2b3190;
        case 0x2b31bcu: goto label_2b31bc;
        case 0x2b31ccu: goto label_2b31cc;
        case 0x2b31d4u: goto label_2b31d4;
        case 0x2b31f0u: goto label_2b31f0;
        case 0x2b31f8u: goto label_2b31f8;
        default: break;
    }

    ctx->pc = 0x2b30b8u;

    // 0x2b30b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b30b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2b30bc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2b30bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2b30c0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2b30c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2b30c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b30c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b30c8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2b30c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2b30cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b30ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b30d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b30d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b30d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b30d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b30d8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2b30d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2b30dc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b30dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b30e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b30e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b30e4: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B30E4u;
    SET_GPR_U32(ctx, 31, 0x2B30ECu);
    ctx->pc = 0x2B30E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B30E4u;
    // 0x2b30e8: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B30E4u, 0x2B30ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B30ECu;
label_2b30ec:
    // 0x2b30ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b30ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b30f0: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x2b30f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2b30f4: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b30f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b30f8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2b30f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b30fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2b30fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2b3100: 0x24632980  addiu       $v1, $v1, 0x2980
    ctx->pc = 0x2b3100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10624));
    // 0x2b3104: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b3104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b3108: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b3108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b310c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2b310cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b3110: 0x24a51fc8  addiu       $a1, $a1, 0x1FC8
    ctx->pc = 0x2b3110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8136));
    // 0x2b3114: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b3114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3118: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2b3118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b311c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x2b311cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2b3120: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3120u;
    SET_GPR_U32(ctx, 31, 0x2B3128u);
    ctx->pc = 0x2B3124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3120u;
    // 0x2b3124: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3120u, 0x2B3128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3128u;
label_2b3128:
    // 0x2b3128: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b3128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b312c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b312cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3130: 0x24a52010  addiu       $a1, $a1, 0x2010
    ctx->pc = 0x2b3130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8208));
    // 0x2b3134: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x2b3134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2b3138: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b3138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b313c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B313Cu;
    SET_GPR_U32(ctx, 31, 0x2B3144u);
    ctx->pc = 0x2B3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B313Cu;
    // 0x2b3140: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B313Cu, 0x2B3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3144u;
label_2b3144:
    // 0x2b3144: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b3144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b3148: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b314c: 0x24a52058  addiu       $a1, $a1, 0x2058
    ctx->pc = 0x2b314cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8280));
    // 0x2b3150: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x2b3150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2b3154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3154u;
    SET_GPR_U32(ctx, 31, 0x2B315Cu);
    ctx->pc = 0x2B3158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3154u;
    // 0x2b3158: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3154u, 0x2B315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B315Cu;
label_2b315c:
    // 0x2b315c: 0x16200019  bnez        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2B315Cu;
    {
        const bool branch_taken_0x2b315c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b315c) {
            ctx->pc = 0x2B31C4u;
            goto label_2b31c4;
        }
    }
    ctx->pc = 0x2B3164u;
    // 0x2b3164: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B3164u;
    SET_GPR_U32(ctx, 31, 0x2B316Cu);
    ctx->pc = 0x2B3168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3164u;
    // 0x2b3168: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B3164u, 0x2B316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B316Cu;
label_2b316c:
    // 0x2b316c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b316cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b3170: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x2b3170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b3174: 0x24722090  addiu       $s2, $v1, 0x2090
    ctx->pc = 0x2b3174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 8336));
    // 0x2b3178: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b3178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b317c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b317cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3180: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b3180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3184: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b3184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3188: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3188u;
    SET_GPR_U32(ctx, 31, 0x2B3190u);
    ctx->pc = 0x2B318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3188u;
    // 0x2b318c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3188u, 0x2B3190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3190u;
label_2b3190:
    // 0x2b3190: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B3190u;
    {
        const bool branch_taken_0x2b3190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3190u;
        // 0x2b3194: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3190) {
            ctx->pc = 0x2B31A8u;
            goto label_2b31a8;
        }
    }
    ctx->pc = 0x2B3198u;
    // 0x2b3198: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2b3198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2b319c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2b319cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b31a0: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B31A0u;
    {
        const bool branch_taken_0x2b31a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b31a0) {
            ctx->pc = 0x2B31F0u;
            goto label_2b31f0;
        }
    }
    ctx->pc = 0x2B31A8u;
label_2b31a8:
    // 0x2b31a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b31a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b31ac: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2b31acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b31b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b31b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b31b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B31B4u;
    SET_GPR_U32(ctx, 31, 0x2B31BCu);
    ctx->pc = 0x2B31B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B31B4u;
    // 0x2b31b8: 0x2407007f  addiu       $a3, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B31B4u, 0x2B31BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B31BCu;
label_2b31bc:
    // 0x2b31bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B31BCu;
    {
        const bool branch_taken_0x2b31bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b31bc) {
            ctx->pc = 0x2B31F0u;
            goto label_2b31f0;
        }
    }
    ctx->pc = 0x2B31C4u;
label_2b31c4:
    // 0x2b31c4: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B31C4u;
    SET_GPR_U32(ctx, 31, 0x2B31CCu);
    ctx->pc = 0x2B31C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B31C4u;
    // 0x2b31c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B31C4u, 0x2B31CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B31CCu;
label_2b31cc:
    // 0x2b31cc: 0xc0ac9c6  jal         func_2B2718
    ctx->pc = 0x2B31CCu;
    SET_GPR_U32(ctx, 31, 0x2B31D4u);
    ctx->pc = 0x2B31D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B31CCu;
    // 0x2b31d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2718u, 0x2B31CCu, 0x2B31D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B31D4u;
label_2b31d4:
    // 0x2b31d4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b31d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b31d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b31d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b31dc: 0x24a520d8  addiu       $a1, $a1, 0x20D8
    ctx->pc = 0x2b31dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8408));
    // 0x2b31e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2b31e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b31e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b31e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b31e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B31E8u;
    SET_GPR_U32(ctx, 31, 0x2B31F0u);
    ctx->pc = 0x2B31ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B31E8u;
    // 0x2b31ec: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B31E8u, 0x2B31F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B31F0u;
label_2b31f0:
    // 0x2b31f0: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B31F0u;
    SET_GPR_U32(ctx, 31, 0x2B31F8u);
    ctx->pc = 0x2B31F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B31F0u;
    // 0x2b31f4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B31F0u, 0x2B31F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B31F8u;
label_2b31f8:
    // 0x2b31f8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2b31f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2b31fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b31fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3200: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2b3200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x2b3204: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x2b3204u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b3208: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x2b3208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b320c: 0x5102a  slt         $v0, $zero, $a1
    ctx->pc = 0x2b320cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2b3210: 0x2e630005  sltiu       $v1, $s3, 0x5
    ctx->pc = 0x2b3210u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2b3214: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2B3214u;
    {
        const bool branch_taken_0x2b3214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3214u;
        // 0x2b3218: 0x82280a  movz        $a1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3214) {
            ctx->pc = 0x2B3298u;
            goto label_2b3298;
        }
    }
    ctx->pc = 0x2B321Cu;
    // 0x2b321c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b321cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b3220: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x2b3220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2b3224: 0x24422120  addiu       $v0, $v0, 0x2120
    ctx->pc = 0x2b3224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8480));
    // 0x2b3228: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b3228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b322c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b322cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b3230: 0x800008  jr          $a0
    ctx->pc = 0x2B3230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B3238u: goto label_2b3238;
            case 0x2B324Cu: goto label_2b324c;
            case 0x2B3254u: goto label_2b3254;
            case 0x2B325Cu: goto label_2b325c;
            case 0x2B3264u: goto label_2b3264;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3230u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B3238u;
label_2b3238:
    // 0x2b3238: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b3238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b323c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3240: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x2b3240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2b3244: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B3244u;
    {
        const bool branch_taken_0x2b3244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3244u;
        // 0x2b3248: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3244) {
            ctx->pc = 0x2B329Cu;
            goto label_2b329c;
        }
    }
    ctx->pc = 0x2B324Cu;
label_2b324c:
    // 0x2b324c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2B324Cu;
    {
        const bool branch_taken_0x2b324c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B324Cu;
        // 0x2b3250: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b324c) {
            ctx->pc = 0x2B329Cu;
            goto label_2b329c;
        }
    }
    ctx->pc = 0x2B3254u;
label_2b3254:
    // 0x2b3254: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B3254u;
    {
        const bool branch_taken_0x2b3254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3254u;
        // 0x2b3258: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3254) {
            ctx->pc = 0x2B329Cu;
            goto label_2b329c;
        }
    }
    ctx->pc = 0x2B325Cu;
label_2b325c:
    // 0x2b325c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B325Cu;
    {
        const bool branch_taken_0x2b325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B325Cu;
        // 0x2b3260: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b325c) {
            ctx->pc = 0x2B329Cu;
            goto label_2b329c;
        }
    }
    ctx->pc = 0x2B3264u;
label_2b3264:
    // 0x2b3264: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2b3264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3268: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2b3268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b326c: 0x2824023  subu        $t0, $s4, $v0
    ctx->pc = 0x2b326cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2b3270: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2b3270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2b3274: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x2b3274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2b3278: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B3278u;
    {
        const bool branch_taken_0x2b3278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3278u;
        // 0x2b327c: 0x31023  negu        $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3278) {
            ctx->pc = 0x2B3288u;
            goto label_2b3288;
        }
    }
    ctx->pc = 0x2B3280u;
    // 0x2b3280: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B3280u;
    {
        const bool branch_taken_0x2b3280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3280u;
        // 0x2b3284: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3280) {
            ctx->pc = 0x2B329Cu;
            goto label_2b329c;
        }
    }
    ctx->pc = 0x2B3288u;
label_2b3288:
    // 0x2b3288: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2b3288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b328c: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x2b328cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b3290: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B3290u;
    {
        const bool branch_taken_0x2b3290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3290u;
        // 0x2b3294: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3290) {
            ctx->pc = 0x2B329Cu;
            goto label_2b329c;
        }
    }
    ctx->pc = 0x2B3298u;
label_2b3298:
    // 0x2b3298: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2b3298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b329c:
    // 0x2b329c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2b329cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b32a0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2b32a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b32a4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2b32a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b32a8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2b32a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b32ac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2b32acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b32b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b32b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b32b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b32b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b32b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B32B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B32B8u;
        // 0x2b32bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B32B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B32C0u;
}
