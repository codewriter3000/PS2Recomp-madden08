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

// Function: sub_0081FF98
// Address: 0x81ff98 - 0x820020
void sub_0081FF98_0x81ff98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081FF98_0x81ff98");
#endif

    switch (ctx->pc) {
        case 0x81ffd0u: goto label_81ffd0;
        case 0x81ffe4u: goto label_81ffe4;
        default: break;
    }

    ctx->pc = 0x81ff98u;

    // 0x81ff98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81ff98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81ff9c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x81ff9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x81ffa0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x81ffa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x81ffa4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81ffa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ffa8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x81ffa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x81ffac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x81ffacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ffb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81ffb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x81ffb4: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x81ffb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x81ffb8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x81ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x81ffbc: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x81ffbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x81ffc0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81FFC0u;
    {
        const bool branch_taken_0x81ffc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x81ffc0) {
            ctx->pc = 0x81FFD0u;
            goto label_81ffd0;
        }
    }
    ctx->pc = 0x81FFC8u;
    // 0x81ffc8: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x81FFC8u;
    SET_GPR_U32(ctx, 31, 0x81FFD0u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81FFC8u, 0x81FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FFD0u;
label_81ffd0:
    // 0x81ffd0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x81ffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x81ffd4: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    ctx->pc = 0x81ffd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65472);
    // 0x81ffd8: 0x2242824  and         $a1, $s1, $a0
    ctx->pc = 0x81ffd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x81ffdc: 0xc207fbc  jal         func_81FEF0
    ctx->pc = 0x81FFDCu;
    SET_GPR_U32(ctx, 31, 0x81FFE4u);
    ctx->pc = 0x81FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81FFDCu;
    // 0x81ffe0: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FEF0u, 0x81FFDCu, 0x81FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FFE4u;
label_81ffe4:
    // 0x81ffe4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x81FFE4u;
    {
        const bool branch_taken_0x81ffe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FFE4u;
        // 0x81ffe8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ffe4) {
            ctx->pc = 0x820000u;
            goto label_820000;
        }
    }
    ctx->pc = 0x81FFECu;
    // 0x81ffec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x81ffecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81fff0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x81fff0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81fff4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81fff4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81fff8: 0x82092f6  j           func_824BD8
    ctx->pc = 0x81FFF8u;
    ctx->pc = 0x81FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81FFF8u;
    // 0x81fffc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x820000u;
label_820000:
    // 0x820000: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x820000u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x820004: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x820004u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x820008: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x820008u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82000c: 0x3e00008  jr          $ra
    ctx->pc = 0x82000Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x820010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82000Cu;
        // 0x820010: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82000Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820014u;
    // 0x820014: 0x0  nop
    ctx->pc = 0x820014u;
    // NOP
    // 0x820018: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x820018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x82001c: 0x0  nop
    ctx->pc = 0x82001cu;
    // NOP
}
