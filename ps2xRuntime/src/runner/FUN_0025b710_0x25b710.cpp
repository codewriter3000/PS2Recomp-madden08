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

// Function: FUN_0025b710
// Address: 0x25b710 - 0x25b818
void FUN_0025b710_0x25b710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025b710_0x25b710");
#endif

    switch (ctx->pc) {
        case 0x25b790u: goto label_25b790;
        case 0x25b7a8u: goto label_25b7a8;
        case 0x25b7c0u: goto label_25b7c0;
        case 0x25b7d8u: goto label_25b7d8;
        case 0x25b7f0u: goto label_25b7f0;
        default: break;
    }

    ctx->pc = 0x25b710u;

    // 0x25b710: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25b710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x25b714: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x25b714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x25b718: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x25b718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x25b71c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25b71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b720: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x25b720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x25b724: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x25b724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b728: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x25b728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x25b72c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x25b72cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b730: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25b730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25b734: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25b734u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b738: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x25b738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x25b73c: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x25b73cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b740: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x25b740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x25b744: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x25b744u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b74c: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x25B74Cu;
    {
        const bool branch_taken_0x25b74c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B74Cu;
        // 0x25b750: 0x140b02d  daddu       $s6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b74c) {
            ctx->pc = 0x25B7F0u;
            goto label_25b7f0;
        }
    }
    ctx->pc = 0x25B754u;
    // 0x25b754: 0x52200027  beql        $s1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x25B754u;
    {
        const bool branch_taken_0x25b754 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b754) {
            ctx->pc = 0x25B758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B754u;
            // 0x25b758: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B7F4u;
            goto label_25b7f4;
        }
    }
    ctx->pc = 0x25B75Cu;
    // 0x25b75c: 0x52400025  beql        $s2, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x25B75Cu;
    {
        const bool branch_taken_0x25b75c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b75c) {
            ctx->pc = 0x25B760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B75Cu;
            // 0x25b760: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B7F4u;
            goto label_25b7f4;
        }
    }
    ctx->pc = 0x25B764u;
    // 0x25b764: 0x12800022  beqz        $s4, . + 4 + (0x22 << 2)
    ctx->pc = 0x25B764u;
    {
        const bool branch_taken_0x25b764 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B764u;
        // 0x25b768: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b764) {
            ctx->pc = 0x25B7F0u;
            goto label_25b7f0;
        }
    }
    ctx->pc = 0x25B76Cu;
    // 0x25b76c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b770: 0x24425010  addiu       $v0, $v0, 0x5010
    ctx->pc = 0x25b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20496));
    // 0x25b774: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25b774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b778: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x25b778u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25b77c: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x25b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
    // 0x25b780: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25b780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25b784: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25b784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b788: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B788u;
    SET_GPR_U32(ctx, 31, 0x25B790u);
    ctx->pc = 0x25B78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B788u;
    // 0x25b78c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B788u, 0x25B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B790u;
label_25b790:
    // 0x25b790: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25b790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b794: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25b794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b798: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x25b798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b79c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25b79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b7a0: 0xc1b2eea  jal         func_6CBBA8
    ctx->pc = 0x25B7A0u;
    SET_GPR_U32(ctx, 31, 0x25B7A8u);
    ctx->pc = 0x25B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B7A0u;
    // 0x25b7a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBBA8u, 0x25B7A0u, 0x25B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B7A8u;
label_25b7a8:
    // 0x25b7a8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25b7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b7ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25b7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b7b0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x25b7b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b7b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25b7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25b7b8: 0xc1b2eea  jal         func_6CBBA8
    ctx->pc = 0x25B7B8u;
    SET_GPR_U32(ctx, 31, 0x25B7C0u);
    ctx->pc = 0x25B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B7B8u;
    // 0x25b7bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBBA8u, 0x25B7B8u, 0x25B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B7C0u;
label_25b7c0:
    // 0x25b7c0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25b7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b7c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25b7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b7c8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x25b7c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b7cc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25b7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25b7d0: 0xc1b2eea  jal         func_6CBBA8
    ctx->pc = 0x25B7D0u;
    SET_GPR_U32(ctx, 31, 0x25B7D8u);
    ctx->pc = 0x25B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B7D0u;
    // 0x25b7d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBBA8u, 0x25B7D0u, 0x25B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B7D8u;
label_25b7d8:
    // 0x25b7d8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25b7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b7dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25b7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b7e0: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x25b7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25b7e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x25b7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25b7e8: 0xc1b2eea  jal         func_6CBBA8
    ctx->pc = 0x25B7E8u;
    SET_GPR_U32(ctx, 31, 0x25B7F0u);
    ctx->pc = 0x25B7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B7E8u;
    // 0x25b7ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBBA8u, 0x25B7E8u, 0x25B7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B7F0u;
label_25b7f0:
    // 0x25b7f0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x25b7f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_25b7f4:
    // 0x25b7f4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x25b7f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25b7f8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x25b7f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25b7fc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x25b7fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25b800: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25b800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25b804: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x25b804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b808: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x25b808u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b80c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b810: 0x3e00008  jr          $ra
    ctx->pc = 0x25B810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B810u;
        // 0x25b814: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B818u;
}
