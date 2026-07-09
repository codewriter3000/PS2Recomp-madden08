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

// Function: sub_00470748
// Address: 0x470748 - 0x4707c8
void sub_00470748_0x470748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00470748_0x470748");
#endif

    switch (ctx->pc) {
        case 0x470778u: goto label_470778;
        case 0x47078cu: goto label_47078c;
        default: break;
    }

    ctx->pc = 0x470748u;

    // 0x470748: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x470748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x47074c: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x47074cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x470750: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x470750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x470754: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x470754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x470758: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x470758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x47075c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47075cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470760: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x470760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x470764: 0x24713668  addiu       $s1, $v1, 0x3668
    ctx->pc = 0x470764u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 13928));
    // 0x470768: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x470768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x47076c: 0x24523698  addiu       $s2, $v0, 0x3698
    ctx->pc = 0x47076cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 13976));
    // 0x470770: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x470770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x470774: 0x3c13008a  lui         $s3, 0x8A
    ctx->pc = 0x470774u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)138 << 16));
label_470778:
    // 0x470778: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x470778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47077c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x47077cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470780: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x470780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470784u;
    SET_GPR_U32(ctx, 31, 0x47078Cu);
    ctx->pc = 0x470788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470784u;
    // 0x470788: 0x26655c08  addiu       $a1, $s3, 0x5C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 23560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470784u, 0x47078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47078Cu;
label_47078c:
    // 0x47078c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x47078cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x470790: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x470790u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470794: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x470794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x470798: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x470798u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x47079c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x47079cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4707a0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x4707A0u;
    {
        const bool branch_taken_0x4707a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4707A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4707A0u;
        // 0x4707a4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4707a0) {
            ctx->pc = 0x470778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470778;
        }
    }
    ctx->pc = 0x4707A8u;
    // 0x4707a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4707a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4707ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4707acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4707b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4707b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4707b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4707b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4707b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4707b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4707bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4707BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4707C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4707BCu;
        // 0x4707c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4707BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4707C4u;
    // 0x4707c4: 0x0  nop
    ctx->pc = 0x4707c4u;
    // NOP
}
