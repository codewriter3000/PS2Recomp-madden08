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

// Function: FUN_007b9278
// Address: 0x7b9278 - 0x7b9388
void FUN_007b9278_0x7b9278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b9278_0x7b9278");
#endif

    switch (ctx->pc) {
        case 0x7b92d0u: goto label_7b92d0;
        case 0x7b92f0u: goto label_7b92f0;
        case 0x7b9330u: goto label_7b9330;
        default: break;
    }

    ctx->pc = 0x7b9278u;

    // 0x7b9278: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7b9278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7b927c: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x7b927cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x7b9280: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7b9280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7b9284: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7b9284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7b9288: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b9288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b928c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7b928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7b9290: 0x27b10001  addiu       $s1, $sp, 0x1
    ctx->pc = 0x7b9290u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x7b9294: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7b9294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7b9298: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7b9298u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b929c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7b929cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7b92a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7b92a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7b92a4: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x7b92a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b92a8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x7b92a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7b92ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b92acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7b92b0: 0x3863002f  xori        $v1, $v1, 0x2F
    ctx->pc = 0x7b92b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)47);
    // 0x7b92b4: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x7b92b4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x7b92b8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7b92b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b92bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7B92BCu;
    {
        const bool branch_taken_0x7b92bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B92BCu;
        // 0x7b92c0: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b92bc) {
            ctx->pc = 0x7B9308u;
            goto label_7b9308;
        }
    }
    ctx->pc = 0x7B92C4u;
    // 0x7b92c4: 0x2413005c  addiu       $s3, $zero, 0x5C
    ctx->pc = 0x7b92c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x7b92c8: 0x2412002f  addiu       $s2, $zero, 0x2F
    ctx->pc = 0x7b92c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x7b92cc: 0x0  nop
    ctx->pc = 0x7b92ccu;
    // NOP
label_7b92d0:
    // 0x7b92d0: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x7b92d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x7b92d4: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x7b92d4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7b92d8: 0x14930003  bne         $a0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B92D8u;
    {
        const bool branch_taken_0x7b92d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        if (branch_taken_0x7b92d8) {
            ctx->pc = 0x7B92E8u;
            goto label_7b92e8;
        }
    }
    ctx->pc = 0x7B92E0u;
    // 0x7b92e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B92E0u;
    {
        const bool branch_taken_0x7b92e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B92E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B92E0u;
        // 0x7b92e4: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b92e0) {
            ctx->pc = 0x7B92F4u;
            goto label_7b92f4;
        }
    }
    ctx->pc = 0x7B92E8u;
label_7b92e8:
    // 0x7b92e8: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x7B92E8u;
    SET_GPR_U32(ctx, 31, 0x7B92F0u);
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x7B92E8u, 0x7B92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B92F0u;
label_7b92f0:
    // 0x7b92f0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x7b92f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_7b92f4:
    // 0x7b92f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b92f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7b92f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7b92f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7b92fc: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7b92fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b9300: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7B9300u;
    {
        const bool branch_taken_0x7b9300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B9304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9300u;
        // 0x7b9304: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9300) {
            ctx->pc = 0x7B92D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b92d0;
        }
    }
    ctx->pc = 0x7B9308u;
label_7b9308:
    // 0x7b9308: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x7b9308u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b930c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b930cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b9310: 0x24503100  addiu       $s0, $v0, 0x3100
    ctx->pc = 0x7b9310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12544));
    // 0x7b9314: 0x3c08007c  lui         $t0, 0x7C
    ctx->pc = 0x7b9314u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)124 << 16));
    // 0x7b9318: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x7b9318u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x953120u));
    // 0x7b931c: 0x25088bd0  addiu       $t0, $t0, -0x7430
    ctx->pc = 0x7b931cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294937552));
    // 0x7b9320: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7b9320u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x953104u));
    // 0x7b9324: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b9324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9328: 0xc1ee2c4  jal         func_7B8B10
    ctx->pc = 0x7B9328u;
    SET_GPR_U32(ctx, 31, 0x7B9330u);
    ctx->pc = 0x7B932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9328u;
    // 0x7b932c: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8B10u, 0x7B9328u, 0x7B9330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9330u;
label_7b9330:
    // 0x7b9330: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b9330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9334: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7B9334u;
    {
        const bool branch_taken_0x7b9334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9334u;
        // 0x7b9338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9334) {
            ctx->pc = 0x7B9360u;
            goto label_7b9360;
        }
    }
    ctx->pc = 0x7B933Cu;
    // 0x7b933c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x7b933cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7b9340: 0x3c04cccc  lui         $a0, 0xCCCC
    ctx->pc = 0x7b9340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52428 << 16));
    // 0x7b9344: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x7b9344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x7b9348: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x7b9348u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7b934c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7b934cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b9350: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7b9350u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7b9354: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7b9354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7b9358: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B9358u;
    {
        const bool branch_taken_0x7b9358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9358u;
        // 0x7b935c: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9358) {
            ctx->pc = 0x7B9368u;
            goto label_7b9368;
        }
    }
    ctx->pc = 0x7B9360u;
label_7b9360:
    // 0x7b9360: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x7b9360u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x7b9364: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b9364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b9368:
    // 0x7b9368: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7b9368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b936c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7b936cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b9370: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7b9370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b9374: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7b9374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b9378: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7b9378u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b937c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7b937cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b9380: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9380u;
        // 0x7b9384: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9388u;
}
