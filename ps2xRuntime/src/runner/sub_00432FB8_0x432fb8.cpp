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

// Function: sub_00432FB8
// Address: 0x432fb8 - 0x433020
void sub_00432FB8_0x432fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00432FB8_0x432fb8");
#endif

    switch (ctx->pc) {
        case 0x432ffcu: goto label_432ffc;
        default: break;
    }

    ctx->pc = 0x432fb8u;

    // 0x432fb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x432fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x432fbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x432fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x432fc0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x432fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x432fc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x432fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432fc8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x432fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x432fcc: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x432fccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x432fd0: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x432FD0u;
    {
        const bool branch_taken_0x432fd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x432FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432FD0u;
        // 0x432fd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432fd0) {
            ctx->pc = 0x433004u;
            goto label_433004;
        }
    }
    ctx->pc = 0x432FD8u;
    // 0x432fd8: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x432fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x432fdc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x432FDCu;
    {
        const bool branch_taken_0x432fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x432FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432FDCu;
        // 0x432fe0: 0x58040  sll         $s0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432fdc) {
            ctx->pc = 0x433004u;
            goto label_433004;
        }
    }
    ctx->pc = 0x432FE4u;
    // 0x432fe4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x432fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x432fe8: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x432fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x432fec: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x432fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x432ff0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x432ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432ff4: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x432FF4u;
    SET_GPR_U32(ctx, 31, 0x432FFCu);
    ctx->pc = 0x432FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432FF4u;
    // 0x432ff8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x432FF4u, 0x432FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432FFCu;
label_432ffc:
    // 0x432ffc: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x432ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x433000: 0xa2120020  sb          $s2, 0x20($s0)
    ctx->pc = 0x433000u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 18));
label_433004:
    // 0x433004: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x433004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x433008: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x433008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43300c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x43300cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x433010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x433010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x433014: 0x3e00008  jr          $ra
    ctx->pc = 0x433014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433014u;
        // 0x433018: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43301Cu;
    // 0x43301c: 0x0  nop
    ctx->pc = 0x43301cu;
    // NOP
}
