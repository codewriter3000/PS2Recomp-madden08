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

// Function: sub_006502D0
// Address: 0x6502d0 - 0x650388
void sub_006502D0_0x6502d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006502D0_0x6502d0");
#endif

    switch (ctx->pc) {
        case 0x6502f8u: goto label_6502f8;
        case 0x650308u: goto label_650308;
        case 0x65032cu: goto label_65032c;
        case 0x650350u: goto label_650350;
        case 0x650368u: goto label_650368;
        default: break;
    }

    ctx->pc = 0x6502d0u;

    // 0x6502d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6502d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6502d4: 0x8f82a080  lw          $v0, -0x5F80($gp)
    ctx->pc = 0x6502d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
    // 0x6502d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6502d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6502dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6502dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6502e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6502e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6502e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6502e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6502e8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6502E8u;
    {
        const bool branch_taken_0x6502e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6502ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6502E8u;
        // 0x6502ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6502e8) {
            ctx->pc = 0x650368u;
            goto label_650368;
        }
    }
    ctx->pc = 0x6502F0u;
    // 0x6502f0: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x6502f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6502f4: 0x0  nop
    ctx->pc = 0x6502f4u;
    // NOP
label_6502f8:
    // 0x6502f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6502f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6502fc: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x6502fcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x650300: 0x8f82a080  lw          $v0, -0x5F80($gp)
    ctx->pc = 0x650300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
    // 0x650304: 0x0  nop
    ctx->pc = 0x650304u;
    // NOP
label_650308:
    // 0x650308: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x650308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x65030c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x65030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x650310: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x650310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x650314: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x650314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x650318: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x650318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x65031c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65031Cu;
    {
        const bool branch_taken_0x65031c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x650320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65031Cu;
        // 0x650320: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65031c) {
            ctx->pc = 0x65032Cu;
            goto label_65032c;
        }
    }
    ctx->pc = 0x650324u;
    // 0x650324: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x650324u;
    SET_GPR_U32(ctx, 31, 0x65032Cu);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x650324u, 0x65032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65032Cu;
label_65032c:
    // 0x65032c: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x65032cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x650330: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x650330u;
    {
        const bool branch_taken_0x650330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x650334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650330u;
        // 0x650334: 0x8f82a080  lw          $v0, -0x5F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650330) {
            ctx->pc = 0x650308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650308;
        }
    }
    ctx->pc = 0x650338u;
    // 0x650338: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x650338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x65033c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x65033cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x650340: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x650340u;
    {
        const bool branch_taken_0x650340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x650344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650340u;
        // 0x650344: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650340) {
            ctx->pc = 0x650354u;
            goto label_650354;
        }
    }
    ctx->pc = 0x650348u;
    // 0x650348: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x650348u;
    SET_GPR_U32(ctx, 31, 0x650350u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x650348u, 0x650350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650350u;
label_650350:
    // 0x650350: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x650350u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_650354:
    // 0x650354: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x650354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x650358: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x650358u;
    {
        const bool branch_taken_0x650358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650358u;
        // 0x65035c: 0x24720001  addiu       $s2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650358) {
            ctx->pc = 0x6502F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6502f8;
        }
    }
    ctx->pc = 0x650360u;
    // 0x650360: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x650360u;
    SET_GPR_U32(ctx, 31, 0x650368u);
    ctx->pc = 0x650364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650360u;
    // 0x650364: 0x8f84a080  lw          $a0, -0x5F80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x650360u, 0x650368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650368u;
label_650368:
    // 0x650368: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x650368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65036c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x65036cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x650370: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x650370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x650374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x650374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x650378: 0xaf80a080  sw          $zero, -0x5F80($gp)
    ctx->pc = 0x650378u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942848), GPR_U32(ctx, 0));
    // 0x65037c: 0x3e00008  jr          $ra
    ctx->pc = 0x65037Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x650380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65037Cu;
        // 0x650380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65037Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x650384u;
    // 0x650384: 0x0  nop
    ctx->pc = 0x650384u;
    // NOP
}
