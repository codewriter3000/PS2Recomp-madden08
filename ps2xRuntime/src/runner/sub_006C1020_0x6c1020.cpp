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

// Function: sub_006C1020
// Address: 0x6c1020 - 0x6c10d0
void sub_006C1020_0x6c1020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C1020_0x6c1020");
#endif

    switch (ctx->pc) {
        case 0x6c1074u: goto label_6c1074;
        case 0x6c1090u: goto label_6c1090;
        case 0x6c10acu: goto label_6c10ac;
        default: break;
    }

    ctx->pc = 0x6c1020u;

    // 0x6c1020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c1020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c1024: 0x2483fe0c  addiu       $v1, $a0, -0x1F4
    ctx->pc = 0x6c1024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966796));
    // 0x6c1028: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c1028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c102c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6c102cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c1034: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6c1034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1038: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x6c1038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x6c103c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6C103Cu;
    {
        const bool branch_taken_0x6c103c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C103Cu;
        // 0x6c1040: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c103c) {
            ctx->pc = 0x6C10B0u;
            goto label_6c10b0;
        }
    }
    ctx->pc = 0x6C1044u;
    // 0x6c1044: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c1044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c1048: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c1048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c104c: 0x24425d20  addiu       $v0, $v0, 0x5D20
    ctx->pc = 0x6c104cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23840));
    // 0x6c1050: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c1050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c1054: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c1054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c1058: 0x800008  jr          $a0
    ctx->pc = 0x6C1058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C1060u: goto label_6c1060;
            case 0x6C107Cu: goto label_6c107c;
            case 0x6C1098u: goto label_6c1098;
            case 0x6C10B0u: goto label_6c10b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1058u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C1060u;
label_6c1060:
    // 0x6c1060: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c1060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c1064: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c1064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1068: 0x24a55c88  addiu       $a1, $a1, 0x5C88
    ctx->pc = 0x6c1068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23688));
    // 0x6c106c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C106Cu;
    SET_GPR_U32(ctx, 31, 0x6C1074u);
    ctx->pc = 0x6C1070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C106Cu;
    // 0x6c1070: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C106Cu, 0x6C1074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1074u;
label_6c1074:
    // 0x6c1074: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6C1074u;
    {
        const bool branch_taken_0x6c1074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1074u;
        // 0x6c1078: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1074) {
            ctx->pc = 0x6C10B0u;
            goto label_6c10b0;
        }
    }
    ctx->pc = 0x6C107Cu;
label_6c107c:
    // 0x6c107c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c107cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c1080: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c1080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1084: 0x24a55cc8  addiu       $a1, $a1, 0x5CC8
    ctx->pc = 0x6c1084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23752));
    // 0x6c1088: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C1088u;
    SET_GPR_U32(ctx, 31, 0x6C1090u);
    ctx->pc = 0x6C108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1088u;
    // 0x6c108c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C1088u, 0x6C1090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1090u;
label_6c1090:
    // 0x6c1090: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C1090u;
    {
        const bool branch_taken_0x6c1090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1090u;
        // 0x6c1094: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1090) {
            ctx->pc = 0x6C10B0u;
            goto label_6c10b0;
        }
    }
    ctx->pc = 0x6C1098u;
label_6c1098:
    // 0x6c1098: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c1098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c109c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c109cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c10a0: 0x24a55cd8  addiu       $a1, $a1, 0x5CD8
    ctx->pc = 0x6c10a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23768));
    // 0x6c10a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C10A4u;
    SET_GPR_U32(ctx, 31, 0x6C10ACu);
    ctx->pc = 0x6C10A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C10A4u;
    // 0x6c10a8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C10A4u, 0x6C10ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C10ACu;
label_6c10ac:
    // 0x6c10ac: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x6c10acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_6c10b0:
    // 0x6c10b0: 0x205182b  sltu        $v1, $s0, $a1
    ctx->pc = 0x6c10b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6c10b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c10b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c10b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c10b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c10bc: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x6c10bcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x6c10c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c10c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c10c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C10C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C10C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C10C4u;
        // 0x6c10c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C10C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C10CCu;
    // 0x6c10cc: 0x0  nop
    ctx->pc = 0x6c10ccu;
    // NOP
}
