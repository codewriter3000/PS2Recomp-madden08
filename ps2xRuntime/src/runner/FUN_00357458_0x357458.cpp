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

// Function: FUN_00357458
// Address: 0x357458 - 0x3574d0
void FUN_00357458_0x357458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357458_0x357458");
#endif

    switch (ctx->pc) {
        case 0x357484u: goto label_357484;
        case 0x3574a4u: goto label_3574a4;
        case 0x3574b4u: goto label_3574b4;
        default: break;
    }

    ctx->pc = 0x357458u;

    // 0x357458: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x357458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x35745c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35745cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x357460: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x357460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x357464: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x357464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357468: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x357468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x35746c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x35746cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357470: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x357470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x357474: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x357474u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x357478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x35747c: 0xc0db2e0  jal         func_36CB80
    ctx->pc = 0x35747Cu;
    SET_GPR_U32(ctx, 31, 0x357484u);
    ctx->pc = 0x357480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35747Cu;
    // 0x357480: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CB80u, 0x35747Cu, 0x357484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357484u;
label_357484:
    // 0x357484: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x357484u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
    // 0x357488: 0x262400c0  addiu       $a0, $s1, 0xC0
    ctx->pc = 0x357488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x35748c: 0x26109840  addiu       $s0, $s0, -0x67C0
    ctx->pc = 0x35748cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940736));
    // 0x357490: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x357490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x357494: 0xafb3000c  sw          $s3, 0xC($sp)
    ctx->pc = 0x357494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
    // 0x357498: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x357498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35749c: 0xc116fac  jal         func_45BEB0
    ctx->pc = 0x35749Cu;
    SET_GPR_U32(ctx, 31, 0x3574A4u);
    ctx->pc = 0x3574A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35749Cu;
    // 0x3574a0: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x35749Cu, 0x3574A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3574A4u;
label_3574a4:
    // 0x3574a4: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x3574a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x3574a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3574a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3574ac: 0xc0db2ee  jal         func_36CBB8
    ctx->pc = 0x3574ACu;
    SET_GPR_U32(ctx, 31, 0x3574B4u);
    ctx->pc = 0x3574B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3574ACu;
    // 0x3574b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CBB8u, 0x3574ACu, 0x3574B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3574B4u;
label_3574b4:
    // 0x3574b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3574b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3574b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3574b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3574bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3574bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3574c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3574c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3574c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3574c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3574c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3574C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3574CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3574C8u;
        // 0x3574cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3574C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3574D0u;
}
