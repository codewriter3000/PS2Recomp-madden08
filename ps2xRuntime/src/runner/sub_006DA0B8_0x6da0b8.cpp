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

// Function: sub_006DA0B8
// Address: 0x6da0b8 - 0x6da190
void sub_006DA0B8_0x6da0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DA0B8_0x6da0b8");
#endif

    switch (ctx->pc) {
        case 0x6da0dcu: goto label_6da0dc;
        case 0x6da0f8u: goto label_6da0f8;
        case 0x6da100u: goto label_6da100;
        case 0x6da108u: goto label_6da108;
        case 0x6da118u: goto label_6da118;
        case 0x6da124u: goto label_6da124;
        case 0x6da130u: goto label_6da130;
        case 0x6da138u: goto label_6da138;
        case 0x6da148u: goto label_6da148;
        case 0x6da164u: goto label_6da164;
        case 0x6da174u: goto label_6da174;
        default: break;
    }

    ctx->pc = 0x6da0b8u;

    // 0x6da0b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6da0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6da0bc: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6da0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6da0c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6da0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6da0c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6da0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6da0c8: 0x48e03  sra         $s1, $a0, 24
    ctx->pc = 0x6da0c8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6da0cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6da0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6da0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6da0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6da0d4: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6DA0D4u;
    SET_GPR_U32(ctx, 31, 0x6DA0DCu);
    ctx->pc = 0x6DA0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA0D4u;
    // 0x6da0d8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6DA0D4u, 0x6DA0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA0DCu;
label_6da0dc:
    // 0x6da0dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6da0dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da0e0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6da0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6da0e4: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x6da0e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x6da0e8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DA0E8u;
    {
        const bool branch_taken_0x6da0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6da0e8) {
            ctx->pc = 0x6DA110u;
            goto label_6da110;
        }
    }
    ctx->pc = 0x6DA0F0u;
    // 0x6da0f0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6DA0F0u;
    SET_GPR_U32(ctx, 31, 0x6DA0F8u);
    ctx->pc = 0x6DA0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA0F0u;
    // 0x6da0f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6DA0F0u, 0x6DA0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA0F8u;
label_6da0f8:
    // 0x6da0f8: 0xc19bc68  jal         func_66F1A0
    ctx->pc = 0x6DA0F8u;
    SET_GPR_U32(ctx, 31, 0x6DA100u);
    ctx->pc = 0x6DA0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA0F8u;
    // 0x6da0fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F1A0u, 0x6DA0F8u, 0x6DA100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA100u;
label_6da100:
    // 0x6da100: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6DA100u;
    SET_GPR_U32(ctx, 31, 0x6DA108u);
    ctx->pc = 0x6DA104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA100u;
    // 0x6da104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6DA100u, 0x6DA108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA108u;
label_6da108:
    // 0x6da108: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DA108u;
    {
        const bool branch_taken_0x6da108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA108u;
        // 0x6da10c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da108) {
            ctx->pc = 0x6DA11Cu;
            goto label_6da11c;
        }
    }
    ctx->pc = 0x6DA110u;
label_6da110:
    // 0x6da110: 0xc19bbe4  jal         func_66EF90
    ctx->pc = 0x6DA110u;
    SET_GPR_U32(ctx, 31, 0x6DA118u);
    ctx->pc = 0x6DA114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA110u;
    // 0x6da114: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EF90u, 0x6DA110u, 0x6DA118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA118u;
label_6da118:
    // 0x6da118: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6da118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6da11c:
    // 0x6da11c: 0xc193dfc  jal         func_64F7F0
    ctx->pc = 0x6DA11Cu;
    SET_GPR_U32(ctx, 31, 0x6DA124u);
    ctx->pc = 0x6DA120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA11Cu;
    // 0x6da120: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F7F0u, 0x6DA11Cu, 0x6DA124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA124u;
label_6da124:
    // 0x6da124: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6da124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da128: 0xc1b5c84  jal         func_6D7210
    ctx->pc = 0x6DA128u;
    SET_GPR_U32(ctx, 31, 0x6DA130u);
    ctx->pc = 0x6DA12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA128u;
    // 0x6da12c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7210u, 0x6DA128u, 0x6DA130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA130u;
label_6da130:
    // 0x6da130: 0xc11c56e  jal         func_4715B8
    ctx->pc = 0x6DA130u;
    SET_GPR_U32(ctx, 31, 0x6DA138u);
    ctx->pc = 0x6DA134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA130u;
    // 0x6da134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4715B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4715B8u, 0x6DA130u, 0x6DA138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA138u;
label_6da138:
    // 0x6da138: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DA138u;
    {
        const bool branch_taken_0x6da138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA138u;
        // 0x6da13c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da138) {
            ctx->pc = 0x6DA148u;
            goto label_6da148;
        }
    }
    ctx->pc = 0x6DA140u;
    // 0x6da140: 0xc11c56a  jal         func_4715A8
    ctx->pc = 0x6DA140u;
    SET_GPR_U32(ctx, 31, 0x6DA148u);
    ctx->pc = 0x6DA144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA140u;
    // 0x6da144: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4715A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4715A8u, 0x6DA140u, 0x6DA148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA148u;
label_6da148:
    // 0x6da148: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6da148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6da14c: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x6da14cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da150: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6DA150u;
    {
        const bool branch_taken_0x6da150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA150u;
        // 0x6da154: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da150) {
            ctx->pc = 0x6DA130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da130;
        }
    }
    ctx->pc = 0x6DA158u;
    // 0x6da158: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6da158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6da15c: 0xc1c2194  jal         func_708650
    ctx->pc = 0x6DA15Cu;
    SET_GPR_U32(ctx, 31, 0x6DA164u);
    ctx->pc = 0x6DA160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA15Cu;
    // 0x6da160: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x6DA15Cu, 0x6DA164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA164u;
label_6da164:
    // 0x6da164: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6da164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da168: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6da168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da16c: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x6DA16Cu;
    SET_GPR_U32(ctx, 31, 0x6DA174u);
    ctx->pc = 0x6DA170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA16Cu;
    // 0x6da170: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x6DA16Cu, 0x6DA174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA174u;
label_6da174:
    // 0x6da174: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6da174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6da178: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6da178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6da17c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6da17cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6da180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6da180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da184: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA184u;
        // 0x6da188: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA18Cu;
    // 0x6da18c: 0x0  nop
    ctx->pc = 0x6da18cu;
    // NOP
}
