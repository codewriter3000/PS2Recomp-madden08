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

// Function: sub_007111A0
// Address: 0x7111a0 - 0x711258
void sub_007111A0_0x7111a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007111A0_0x7111a0");
#endif

    switch (ctx->pc) {
        case 0x7111d4u: goto label_7111d4;
        case 0x7111e0u: goto label_7111e0;
        case 0x7111f4u: goto label_7111f4;
        case 0x711204u: goto label_711204;
        case 0x71121cu: goto label_71121c;
        case 0x711234u: goto label_711234;
        default: break;
    }

    ctx->pc = 0x7111a0u;

    // 0x7111a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7111a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7111a4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7111a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7111a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7111a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7111ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7111acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7111b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7111b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7111b4: 0x24728748  addiu       $s2, $v1, -0x78B8
    ctx->pc = 0x7111b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936392));
    // 0x7111b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7111b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7111bc: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x7111bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938768u));
    // 0x7111c0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7111C0u;
    {
        const bool branch_taken_0x7111c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7111C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7111C0u;
        // 0x7111c4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7111c0) {
            ctx->pc = 0x71123Cu;
            goto label_71123c;
        }
    }
    ctx->pc = 0x7111C8u;
    // 0x7111c8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7111c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7111cc: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7111CCu;
    SET_GPR_U32(ctx, 31, 0x7111D4u);
    ctx->pc = 0x7111D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7111CCu;
    // 0x7111d0: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7111CCu, 0x7111D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7111D4u;
label_7111d4:
    // 0x7111d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7111d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7111d8: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x7111D8u;
    SET_GPR_U32(ctx, 31, 0x7111E0u);
    ctx->pc = 0x7111DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7111D8u;
    // 0x7111dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x7111D8u, 0x7111E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7111E0u;
label_7111e0:
    // 0x7111e0: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x7111e0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7111e4: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x7111E4u;
    {
        const bool branch_taken_0x7111e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7111e4) {
            ctx->pc = 0x7111E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7111E4u;
            // 0x7111e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711240u;
            goto label_711240;
        }
    }
    ctx->pc = 0x7111ECu;
    // 0x7111ec: 0xc1c465e  jal         func_711978
    ctx->pc = 0x7111ECu;
    SET_GPR_U32(ctx, 31, 0x7111F4u);
    ctx->pc = 0x7111F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7111ECu;
    // 0x7111f0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711978u, 0x7111ECu, 0x7111F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7111F4u;
label_7111f4:
    // 0x7111f4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7111F4u;
    {
        const bool branch_taken_0x7111f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7111f4) {
            ctx->pc = 0x7111F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7111F4u;
            // 0x7111f8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711208u;
            goto label_711208;
        }
    }
    ctx->pc = 0x7111FCu;
    // 0x7111fc: 0xc1c4644  jal         func_711910
    ctx->pc = 0x7111FCu;
    SET_GPR_U32(ctx, 31, 0x711204u);
    ctx->pc = 0x711200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7111FCu;
    // 0x711200: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711910u, 0x7111FCu, 0x711204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711204u;
label_711204:
    // 0x711204: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x711204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_711208:
    // 0x711208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x711208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71120c: 0x8e500028  lw          $s0, 0x28($s2)
    ctx->pc = 0x71120cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x711210: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x711210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x711214: 0xc1c43e6  jal         func_710F98
    ctx->pc = 0x711214u;
    SET_GPR_U32(ctx, 31, 0x71121Cu);
    ctx->pc = 0x711218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711214u;
    // 0x711218: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710F98u, 0x711214u, 0x71121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71121Cu;
label_71121c:
    // 0x71121c: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x71121cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x711220: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x711220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711224: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x711224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x711228: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x711228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x71122c: 0xc1f6fc4  jal         func_7DBF10
    ctx->pc = 0x71122Cu;
    SET_GPR_U32(ctx, 31, 0x711234u);
    ctx->pc = 0x711230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71122Cu;
    // 0x711230: 0x8e28000c  lw          $t0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBF10u, 0x71122Cu, 0x711234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711234u;
label_711234:
    // 0x711234: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x711234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x711238: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x711238u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_71123c:
    // 0x71123c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x71123cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_711240:
    // 0x711240: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x711240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x711244: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x711244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71124c: 0x3e00008  jr          $ra
    ctx->pc = 0x71124Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71124Cu;
        // 0x711250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71124Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711254u;
    // 0x711254: 0x0  nop
    ctx->pc = 0x711254u;
    // NOP
}
