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

// Function: FUN_004707c8
// Address: 0x4707c8 - 0x470840
void FUN_004707c8_0x4707c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004707c8_0x4707c8");
#endif

    switch (ctx->pc) {
        case 0x4707f8u: goto label_4707f8;
        case 0x470808u: goto label_470808;
        default: break;
    }

    ctx->pc = 0x4707c8u;

    // 0x4707c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4707c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4707cc: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x4707ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x4707d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4707d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4707d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4707d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4707d8: 0x24503668  addiu       $s0, $v0, 0x3668
    ctx->pc = 0x4707d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13928));
    // 0x4707dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4707dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4707e0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x4707e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x4707e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4707e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4707e8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4707e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4707ec: 0x26120030  addiu       $s2, $s0, 0x30
    ctx->pc = 0x4707ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x4707f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4707f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x853668u));
    // 0x4707f4: 0x0  nop
    ctx->pc = 0x4707f4u;
    // NOP
label_4707f8:
    // 0x4707f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4707F8u;
    {
        const bool branch_taken_0x4707f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4707f8) {
            ctx->pc = 0x4707FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4707F8u;
            // 0x4707fc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47080Cu;
            goto label_47080c;
        }
    }
    ctx->pc = 0x470800u;
    // 0x470800: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x470800u;
    SET_GPR_U32(ctx, 31, 0x470808u);
    ctx->pc = 0x470804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470800u;
    // 0x470804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x470800u, 0x470808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470808u;
label_470808:
    // 0x470808: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x470808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_47080c:
    // 0x47080c: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x47080cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x470810: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x470810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x470814: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x470814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x470818: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x470818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x47081c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x47081cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x470820: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x470820u;
    {
        const bool branch_taken_0x470820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x470820) {
            ctx->pc = 0x470824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x470820u;
            // 0x470824: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4707F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4707f8;
        }
    }
    ctx->pc = 0x470828u;
    // 0x470828: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x470828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47082c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47082cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470830: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x470830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x470834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470838: 0x3e00008  jr          $ra
    ctx->pc = 0x470838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470838u;
        // 0x47083c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470840u;
}
