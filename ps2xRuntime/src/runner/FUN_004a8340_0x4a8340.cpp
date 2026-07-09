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

// Function: FUN_004a8340
// Address: 0x4a8340 - 0x4a83c0
void FUN_004a8340_0x4a8340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a8340_0x4a8340");
#endif

    switch (ctx->pc) {
        case 0x4a8370u: goto label_4a8370;
        case 0x4a8394u: goto label_4a8394;
        default: break;
    }

    ctx->pc = 0x4a8340u;

    // 0x4a8340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a8340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a8344: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a8344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a8348: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a8348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a834c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a834cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a8350: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a8350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8354: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a8354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a8358: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a8358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a835c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a835cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a8360: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x4a8360u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4a8364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a8364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a8368: 0x2453f9d0  addiu       $s3, $v0, -0x630
    ctx->pc = 0x4a8368u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965712));
    // 0x4a836c: 0x0  nop
    ctx->pc = 0x4a836cu;
    // NOP
label_4a8370:
    // 0x4a8370: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x4a8370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x4a8374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a8374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8378: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A8378u;
    {
        const bool branch_taken_0x4a8378 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8378u;
        // 0x4a837c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8378) {
            ctx->pc = 0x4A838Cu;
            goto label_4a838c;
        }
    }
    ctx->pc = 0x4A8380u;
    // 0x4a8380: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4a8380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a8384: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A8384u;
    {
        const bool branch_taken_0x4a8384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8384u;
        // 0x4a8388: 0x2e020018  sltiu       $v0, $s0, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8384) {
            ctx->pc = 0x4A839Cu;
            goto label_4a839c;
        }
    }
    ctx->pc = 0x4A838Cu;
label_4a838c:
    // 0x4a838c: 0xc12a1aa  jal         func_4A86A8
    ctx->pc = 0x4A838Cu;
    SET_GPR_U32(ctx, 31, 0x4A8394u);
    ctx->pc = 0x4A86A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A86A8u, 0x4A838Cu, 0x4A8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8394u;
label_4a8394:
    // 0x4a8394: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x4a8394u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4a8398: 0x2e020018  sltiu       $v0, $s0, 0x18
    ctx->pc = 0x4a8398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_4a839c:
    // 0x4a839c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4A839Cu;
    {
        const bool branch_taken_0x4a839c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A83A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A839Cu;
        // 0x4a83a0: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a839c) {
            ctx->pc = 0x4A8370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8370;
        }
    }
    ctx->pc = 0x4A83A4u;
    // 0x4a83a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a83a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a83a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a83a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a83ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a83acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a83b0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a83b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a83b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a83b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a83b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A83B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A83B8u;
        // 0x4a83bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A83B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A83C0u;
}
