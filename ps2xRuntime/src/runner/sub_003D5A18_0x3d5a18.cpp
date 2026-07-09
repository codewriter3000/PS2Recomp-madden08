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

// Function: sub_003D5A18
// Address: 0x3d5a18 - 0x3d5ae0
void sub_003D5A18_0x3d5a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D5A18_0x3d5a18");
#endif

    switch (ctx->pc) {
        case 0x3d5a6cu: goto label_3d5a6c;
        case 0x3d5a78u: goto label_3d5a78;
        case 0x3d5a90u: goto label_3d5a90;
        case 0x3d5aacu: goto label_3d5aac;
        default: break;
    }

    ctx->pc = 0x3d5a18u;

    // 0x3d5a18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d5a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d5a1c: 0x24021387  addiu       $v0, $zero, 0x1387
    ctx->pc = 0x3d5a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4999));
    // 0x3d5a20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d5a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d5a24: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x3d5a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x3d5a28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d5a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5a2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d5a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d5a30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d5a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d5a34: 0x24031388  addiu       $v1, $zero, 0x1388
    ctx->pc = 0x3d5a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    // 0x3d5a38: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d5a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d5a3c: 0x122180b  movn        $v1, $t1, $v0
    ctx->pc = 0x3d5a3cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 9));
    // 0x3d5a40: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d5a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d5a44: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3d5a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d5a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d5a4c: 0xae001a1c  sw          $zero, 0x1A1C($s0)
    ctx->pc = 0x3d5a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6684), GPR_U32(ctx, 0));
    // 0x3d5a50: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3d5a50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5a54: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3d5a54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5a58: 0xae061a20  sw          $a2, 0x1A20($s0)
    ctx->pc = 0x3d5a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6688), GPR_U32(ctx, 6));
    // 0x3d5a5c: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x3d5a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
    // 0x3d5a60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3d5a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5a64: 0xc0f53da  jal         func_3D4F68
    ctx->pc = 0x3D5A64u;
    SET_GPR_U32(ctx, 31, 0x3D5A6Cu);
    ctx->pc = 0x3D5A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5A64u;
    // 0x3d5a68: 0xae061a18  sw          $a2, 0x1A18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6680), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4F68u, 0x3D5A64u, 0x3D5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5A6Cu;
label_3d5a6c:
    // 0x3d5a6c: 0xae001a78  sw          $zero, 0x1A78($s0)
    ctx->pc = 0x3d5a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6776), GPR_U32(ctx, 0));
    // 0x3d5a70: 0xc0f54b4  jal         func_3D52D0
    ctx->pc = 0x3D5A70u;
    SET_GPR_U32(ctx, 31, 0x3D5A78u);
    ctx->pc = 0x3D5A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5A70u;
    // 0x3d5a74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D52D0u, 0x3D5A70u, 0x3D5A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5A78u;
label_3d5a78:
    // 0x3d5a78: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D5A78u;
    {
        const bool branch_taken_0x3d5a78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5A78u;
        // 0x3d5a7c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5a78) {
            ctx->pc = 0x3D5A9Cu;
            goto label_3d5a9c;
        }
    }
    ctx->pc = 0x3D5A80u;
    // 0x3d5a80: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3d5a80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d5a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5a88: 0xc0f5400  jal         func_3D5000
    ctx->pc = 0x3D5A88u;
    SET_GPR_U32(ctx, 31, 0x3D5A90u);
    ctx->pc = 0x3D5A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5A88u;
    // 0x3d5a8c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5000u, 0x3D5A88u, 0x3D5A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5A90u;
label_3d5a90:
    // 0x3d5a90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d5a90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5a94: 0x622000a  bltzl       $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x3D5A94u;
    {
        const bool branch_taken_0x3d5a94 = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x3d5a94) {
            ctx->pc = 0x3D5A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D5A94u;
            // 0x3d5a98: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D5AC0u;
            goto label_3d5ac0;
        }
    }
    ctx->pc = 0x3D5A9Cu;
label_3d5a9c:
    // 0x3d5a9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3d5a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5aa0: 0x2604201c  addiu       $a0, $s0, 0x201C
    ctx->pc = 0x3d5aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8220));
    // 0x3d5aa4: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3D5AA4u;
    SET_GPR_U32(ctx, 31, 0x3D5AACu);
    ctx->pc = 0x3D5AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5AA4u;
    // 0x3d5aa8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3D5AA4u, 0x3D5AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5AACu;
label_3d5aac:
    // 0x3d5aac: 0x3c03696e  lui         $v1, 0x696E
    ctx->pc = 0x3d5aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26990 << 16));
    // 0x3d5ab0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d5ab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5ab4: 0x34636974  ori         $v1, $v1, 0x6974
    ctx->pc = 0x3d5ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26996);
    // 0x3d5ab8: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x3d5ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x3d5abc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d5abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d5ac0:
    // 0x3d5ac0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d5ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d5ac4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d5ac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d5ac8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d5ac8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d5acc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d5accu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d5ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d5ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5AD4u;
        // 0x3d5ad8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5ADCu;
    // 0x3d5adc: 0x0  nop
    ctx->pc = 0x3d5adcu;
    // NOP
}
