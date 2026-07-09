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

// Function: sub_00280318
// Address: 0x280318 - 0x280410
void sub_00280318_0x280318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280318_0x280318");
#endif

    switch (ctx->pc) {
        case 0x280370u: goto label_280370;
        case 0x280390u: goto label_280390;
        case 0x2803bcu: goto label_2803bc;
        default: break;
    }

    ctx->pc = 0x280318u;

    // 0x280318: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x280318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x28031c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x28031cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x280320: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x280320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x280324: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x280324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x280328: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x280328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28032c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x28032cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x280330: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x280330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x280334: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x280334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x280338: 0x24521450  addiu       $s2, $v0, 0x1450
    ctx->pc = 0x280338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 5200));
    // 0x28033c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x28033cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x280340: 0x27b30004  addiu       $s3, $sp, 0x4
    ctx->pc = 0x280340u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x280344: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x280344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x280348: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x280348u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28034c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x28034cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x280350: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x280350u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280354: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x280354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x280358: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x280358u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28035c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x28035cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x280360: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x280360u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x280364: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x280364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x280368: 0x3c1e0016  lui         $fp, 0x16
    ctx->pc = 0x280368u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)22 << 16));
    // 0x28036c: 0x0  nop
    ctx->pc = 0x28036cu;
    // NOP
label_280370:
    // 0x280370: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x280370u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x280374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280378: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x280378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x28037c: 0x27c52cd0  addiu       $a1, $fp, 0x2CD0
    ctx->pc = 0x28037cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 11472));
    // 0x280380: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x280380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x280384: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x280384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280388: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280388u;
    SET_GPR_U32(ctx, 31, 0x280390u);
    ctx->pc = 0x28038Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280388u;
    // 0x28038c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280388u, 0x280390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280390u;
label_280390:
    // 0x280390: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x280390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280394: 0x5476000e  bnel        $v1, $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x280394u;
    {
        const bool branch_taken_0x280394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x280394) {
            ctx->pc = 0x280398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x280394u;
            // 0x280398: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2803D0u;
            goto label_2803d0;
        }
    }
    ctx->pc = 0x28039Cu;
    // 0x28039c: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x28039cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2803a0: 0x2a2800a  movz        $s0, $s5, $v0
    ctx->pc = 0x2803a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 21));
    // 0x2803a4: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x2803a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2803a8: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2803A8u;
    {
        const bool branch_taken_0x2803a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2803a8) {
            ctx->pc = 0x2803ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2803A8u;
            // 0x2803ac: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2803D0u;
            goto label_2803d0;
        }
    }
    ctx->pc = 0x2803B0u;
    // 0x2803b0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2803b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2803b4: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x2803B4u;
    SET_GPR_U32(ctx, 31, 0x2803BCu);
    ctx->pc = 0x2803B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2803B4u;
    // 0x2803b8: 0x27a40008  addiu       $a0, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x2803B4u, 0x2803BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2803BCu;
label_2803bc:
    // 0x2803bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2803bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2803c0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2803c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2803c4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2803c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2803c8: 0x282800b  movn        $s0, $s4, $v0
    ctx->pc = 0x2803c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
    // 0x2803cc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2803ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2803d0:
    // 0x2803d0: 0x621ffe7  bgez        $s1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2803D0u;
    {
        const bool branch_taken_0x2803d0 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x2803D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2803D0u;
        // 0x2803d4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2803d0) {
            ctx->pc = 0x280370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280370;
        }
    }
    ctx->pc = 0x2803D8u;
    // 0x2803d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2803d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2803dc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2803dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2803e0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2803e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2803e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2803e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2803e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2803e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2803ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2803ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2803f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2803f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2803f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2803f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2803f8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2803f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2803fc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2803fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x280400: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x280400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280404: 0x3e00008  jr          $ra
    ctx->pc = 0x280404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280404u;
        // 0x280408: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28040Cu;
    // 0x28040c: 0x0  nop
    ctx->pc = 0x28040cu;
    // NOP
}
