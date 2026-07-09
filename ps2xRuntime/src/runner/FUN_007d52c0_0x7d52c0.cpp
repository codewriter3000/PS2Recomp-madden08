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

// Function: FUN_007d52c0
// Address: 0x7d52c0 - 0x7d5380
void FUN_007d52c0_0x7d52c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d52c0_0x7d52c0");
#endif

    switch (ctx->pc) {
        case 0x7d5330u: goto label_7d5330;
        default: break;
    }

    ctx->pc = 0x7d52c0u;

    // 0x7d52c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d52c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d52c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d52c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d52c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d52c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d52cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d52ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d52d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d52d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d52d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d52d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d52d8: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x7d52d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x7d52dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7d52dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7d52e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d52e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d52e4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7d52e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7d52e8: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x7D52E8u;
    {
        const bool branch_taken_0x7d52e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d52e8) {
            ctx->pc = 0x7D52ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D52E8u;
            // 0x7d52ec: 0x8e020080  lw          $v0, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5360u;
            goto label_7d5360;
        }
    }
    ctx->pc = 0x7D52F0u;
    // 0x7d52f0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d52f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d52f4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7d52f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7d52f8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D52F8u;
    {
        const bool branch_taken_0x7d52f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d52f8) {
            ctx->pc = 0x7D52FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D52F8u;
            // 0x7d52fc: 0x96020066  lhu         $v0, 0x66($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D531Cu;
            goto label_7d531c;
        }
    }
    ctx->pc = 0x7D5300u;
    // 0x7d5300: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x7d5300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x7d5304: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7d5304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7d5308: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d5308u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d530c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7d530cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7d5310: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d5310u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d5314: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7D5314u;
    {
        const bool branch_taken_0x7d5314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5314u;
        // 0x7d5318: 0x8e020080  lw          $v0, 0x80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5314) {
            ctx->pc = 0x7D5360u;
            goto label_7d5360;
        }
    }
    ctx->pc = 0x7D531Cu;
label_7d531c:
    // 0x7d531c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d531cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5320: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d5320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5324: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d5324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7d5328: 0xc1f4ff4  jal         func_7D3FD0
    ctx->pc = 0x7D5328u;
    SET_GPR_U32(ctx, 31, 0x7D5330u);
    ctx->pc = 0x7D532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5328u;
    // 0x7d532c: 0xa6020066  sh          $v0, 0x66($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3FD0u, 0x7D5328u, 0x7D5330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5330u;
label_7d5330:
    // 0x7d5330: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x7d5330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x7d5334: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x7d5334u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7d5338: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x7d5338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7d533c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x7d533cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7d5340: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d5340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d5344: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x7d5344u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x7d5348: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x7d5348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x7d534c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x7d534cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7d5350: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7d5350u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d5354: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7d5354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7d5358: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7d5358u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d535c: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x7d535cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7d5360:
    // 0x7d5360: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7d5360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7d5364: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d5364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d5368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d5368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d536c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d536cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d5370: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7d5370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d5374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d5374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d5378: 0x3e00008  jr          $ra
    ctx->pc = 0x7D5378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5378u;
        // 0x7d537c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D5378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D5380u;
}
