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

// Function: FUN_001ee1a8
// Address: 0x1ee1a8 - 0x1ee260
void FUN_001ee1a8_0x1ee1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ee1a8_0x1ee1a8");
#endif

    switch (ctx->pc) {
        case 0x1ee1e4u: goto label_1ee1e4;
        case 0x1ee214u: goto label_1ee214;
        case 0x1ee240u: goto label_1ee240;
        default: break;
    }

    ctx->pc = 0x1ee1a8u;

    // 0x1ee1a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ee1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ee1ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ee1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1ee1b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ee1b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ee1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1ee1b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ee1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ee1bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ee1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ee1c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ee1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ee1c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ee1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ee1cc: 0x24a5e450  addiu       $a1, $a1, -0x1BB0
    ctx->pc = 0x1ee1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960208));
    // 0x1ee1d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1d4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ee1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee1d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ee1d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE1DCu;
    SET_GPR_U32(ctx, 31, 0x1EE1E4u);
    ctx->pc = 0x1EE1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE1DCu;
    // 0x1ee1e0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE1DCu, 0x1EE1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE1E4u;
label_1ee1e4:
    // 0x1ee1e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ee1e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1e8: 0x54600017  bnel        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EE1E8u;
    {
        const bool branch_taken_0x1ee1e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee1e8) {
            ctx->pc = 0x1EE1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE1E8u;
            // 0x1ee1ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE248u;
            goto label_1ee248;
        }
    }
    ctx->pc = 0x1EE1F0u;
    // 0x1ee1f0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ee1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee1f4: 0x10520013  beq         $v0, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EE1F4u;
    {
        const bool branch_taken_0x1ee1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1EE1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE1F4u;
        // 0x1ee1f8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee1f4) {
            ctx->pc = 0x1EE244u;
            goto label_1ee244;
        }
    }
    ctx->pc = 0x1EE1FCu;
    // 0x1ee1fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee200: 0x24a5e9e8  addiu       $a1, $a1, -0x1618
    ctx->pc = 0x1ee200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961640));
    // 0x1ee204: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ee204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee208: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ee208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee20c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE20Cu;
    SET_GPR_U32(ctx, 31, 0x1EE214u);
    ctx->pc = 0x1EE210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE20Cu;
    // 0x1ee210: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE20Cu, 0x1EE214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE214u;
label_1ee214:
    // 0x1ee214: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ee214u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee218: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1EE218u;
    {
        const bool branch_taken_0x1ee218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee218) {
            ctx->pc = 0x1EE21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE218u;
            // 0x1ee21c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE248u;
            goto label_1ee248;
        }
    }
    ctx->pc = 0x1EE220u;
    // 0x1ee220: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ee220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee224: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1ee224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ee228: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1ee228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1ee22c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ee22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee230: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x1ee230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x1ee234: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ee234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ee238: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1EE238u;
    SET_GPR_U32(ctx, 31, 0x1EE240u);
    ctx->pc = 0x1EE23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE238u;
    // 0x1ee23c: 0xafb2000c  sw          $s2, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1EE238u, 0x1EE240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE240u;
label_1ee240:
    // 0x1ee240: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ee240u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee244:
    // 0x1ee244: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ee244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ee248:
    // 0x1ee248: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ee248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee24c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ee24cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee250: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ee250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee254: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ee254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee258: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE258u;
        // 0x1ee25c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE260u;
}
