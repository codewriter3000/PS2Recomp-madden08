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

// Function: FUN_006c1458
// Address: 0x6c1458 - 0x6c1510
void FUN_006c1458_0x6c1458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1458_0x6c1458");
#endif

    switch (ctx->pc) {
        case 0x6c1474u: goto label_6c1474;
        default: break;
    }

    ctx->pc = 0x6c1458u;

    // 0x6c1458: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c1458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c145c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c145cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c1460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c1460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c1464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c1464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c146c: 0xc1ba784  jal         func_6E9E10
    ctx->pc = 0x6C146Cu;
    SET_GPR_U32(ctx, 31, 0x6C1474u);
    ctx->pc = 0x6C1470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C146Cu;
    // 0x6c1470: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E10u, 0x6C146Cu, 0x6C1474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1474u;
label_6c1474:
    // 0x6c1474: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6c1474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1478: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6C1478u;
    {
        const bool branch_taken_0x6c1478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1478u;
        // 0x6c147c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1478) {
            ctx->pc = 0x6C14F8u;
            goto label_6c14f8;
        }
    }
    ctx->pc = 0x6C1480u;
    // 0x6c1480: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x6c1480u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6c1484: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c1484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c1488: 0x54c2001c  bnel        $a2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6C1488u;
    {
        const bool branch_taken_0x6c1488 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c1488) {
            ctx->pc = 0x6C148Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C1488u;
            // 0x6c148c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C14FCu;
            goto label_6c14fc;
        }
    }
    ctx->pc = 0x6C1490u;
    // 0x6c1490: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x6c1490u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x6c1494: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6c1494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6c1498: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6c1498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6c149c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c149cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c14a0: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x6c14a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6c14a4: 0x1226000c  beq         $s1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x6C14A4u;
    {
        const bool branch_taken_0x6c14a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        ctx->pc = 0x6C14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C14A4u;
        // 0x6c14a8: 0x2048021  addu        $s0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c14a4) {
            ctx->pc = 0x6C14D8u;
            goto label_6c14d8;
        }
    }
    ctx->pc = 0x6C14ACu;
    // 0x6c14ac: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C14ACu;
    {
        const bool branch_taken_0x6c14ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C14ACu;
        // 0x6c14b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c14ac) {
            ctx->pc = 0x6C14C4u;
            goto label_6c14c4;
        }
    }
    ctx->pc = 0x6C14B4u;
    // 0x6c14b4: 0x5222000d  beql        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6C14B4u;
    {
        const bool branch_taken_0x6c14b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c14b4) {
            ctx->pc = 0x6C14B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C14B4u;
            // 0x6c14b8: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C14ECu;
            goto label_6c14ec;
        }
    }
    ctx->pc = 0x6C14BCu;
    // 0x6c14bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C14BCu;
    {
        const bool branch_taken_0x6c14bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C14C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C14BCu;
        // 0x6c14c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c14bc) {
            ctx->pc = 0x6C14FCu;
            goto label_6c14fc;
        }
    }
    ctx->pc = 0x6C14C4u;
label_6c14c4:
    // 0x6c14c4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x6c14c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6c14c8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6c14c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c14cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6c14ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6c14d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C14D0u;
    {
        const bool branch_taken_0x6c14d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C14D0u;
        // 0x6c14d4: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c14d0) {
            ctx->pc = 0x6C14F8u;
            goto label_6c14f8;
        }
    }
    ctx->pc = 0x6C14D8u;
label_6c14d8:
    // 0x6c14d8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x6c14d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6c14dc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6c14dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c14e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6c14e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6c14e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C14E4u;
    {
        const bool branch_taken_0x6c14e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C14E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C14E4u;
        // 0x6c14e8: 0x90470001  lbu         $a3, 0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c14e4) {
            ctx->pc = 0x6C14F8u;
            goto label_6c14f8;
        }
    }
    ctx->pc = 0x6C14ECu;
label_6c14ec:
    // 0x6c14ec: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6c14ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c14f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6c14f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6c14f4: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x6c14f4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_6c14f8:
    // 0x6c14f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c14f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6c14fc:
    // 0x6c14fc: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x6c14fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1500: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c1500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c1504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1508: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1508u;
        // 0x6c150c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1510u;
}
