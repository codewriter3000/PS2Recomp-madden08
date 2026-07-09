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

// Function: FUN_004711b0
// Address: 0x4711b0 - 0x471258
void FUN_004711b0_0x4711b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004711b0_0x4711b0");
#endif

    switch (ctx->pc) {
        case 0x4711f0u: goto label_4711f0;
        case 0x471204u: goto label_471204;
        default: break;
    }

    ctx->pc = 0x4711b0u;

    // 0x4711b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4711b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4711b4: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x4711b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x4711b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4711b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4711bc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4711bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4711c0: 0x8c443600  lw          $a0, 0x3600($v0)
    ctx->pc = 0x4711c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x853600u));
    // 0x4711c4: 0x24513600  addiu       $s1, $v0, 0x3600
    ctx->pc = 0x4711c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 13824));
    // 0x4711c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4711c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4711cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4711ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4711d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4711d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4711d4: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4711D4u;
    {
        const bool branch_taken_0x4711d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4711D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4711D4u;
        // 0x4711d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4711d4) {
            ctx->pc = 0x47123Cu;
            goto label_47123c;
        }
    }
    ctx->pc = 0x4711DCu;
    // 0x4711dc: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x4711dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x4711e0: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4711E0u;
    {
        const bool branch_taken_0x4711e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4711E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4711E0u;
        // 0x4711e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4711e0) {
            ctx->pc = 0x471240u;
            goto label_471240;
        }
    }
    ctx->pc = 0x4711E8u;
    // 0x4711e8: 0xc11c366  jal         func_470D98
    ctx->pc = 0x4711E8u;
    SET_GPR_U32(ctx, 31, 0x4711F0u);
    ctx->pc = 0x4711ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4711E8u;
    // 0x4711ec: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x4711E8u, 0x4711F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4711F0u;
label_4711f0:
    // 0x4711f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4711f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4711f4: 0x12120012  beq         $s0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x4711F4u;
    {
        const bool branch_taken_0x4711f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x4711F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4711F4u;
        // 0x4711f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4711f4) {
            ctx->pc = 0x471240u;
            goto label_471240;
        }
    }
    ctx->pc = 0x4711FCu;
    // 0x4711fc: 0xc11c366  jal         func_470D98
    ctx->pc = 0x4711FCu;
    SET_GPR_U32(ctx, 31, 0x471204u);
    ctx->pc = 0x471200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4711FCu;
    // 0x471200: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x4711FCu, 0x471204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471204u;
label_471204:
    // 0x471204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x471204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471208: 0x1092000c  beq         $a0, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x471208u;
    {
        const bool branch_taken_0x471208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x47120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471208u;
        // 0x47120c: 0x24060034  addiu       $a2, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471208) {
            ctx->pc = 0x47123Cu;
            goto label_47123c;
        }
    }
    ctx->pc = 0x471210u;
    // 0x471210: 0x2061818  mult        $v1, $s0, $a2
    ctx->pc = 0x471210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x471214: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x471214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x471218: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x471218u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x47121c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x47121Cu;
    {
        const bool branch_taken_0x47121c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x471220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47121Cu;
        // 0x471220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47121c) {
            ctx->pc = 0x471234u;
            goto label_471234;
        }
    }
    ctx->pc = 0x471224u;
    // 0x471224: 0x861818  mult        $v1, $a0, $a2
    ctx->pc = 0x471224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x471228: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x471228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x47122c: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x47122cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x471230: 0x3282b  sltu        $a1, $zero, $v1
    ctx->pc = 0x471230u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_471234:
    // 0x471234: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x471234u;
    {
        const bool branch_taken_0x471234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471234u;
        // 0x471238: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471234) {
            ctx->pc = 0x471240u;
            goto label_471240;
        }
    }
    ctx->pc = 0x47123Cu;
label_47123c:
    // 0x47123c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x47123cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_471240:
    // 0x471240: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x471240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x471244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x471244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x471248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47124c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47124cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471250: 0x3e00008  jr          $ra
    ctx->pc = 0x471250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471250u;
        // 0x471254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471258u;
}
