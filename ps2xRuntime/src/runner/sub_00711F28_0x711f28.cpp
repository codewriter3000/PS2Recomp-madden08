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

// Function: sub_00711F28
// Address: 0x711f28 - 0x712028
void sub_00711F28_0x711f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711F28_0x711f28");
#endif

    switch (ctx->pc) {
        case 0x711f64u: goto label_711f64;
        case 0x711f74u: goto label_711f74;
        case 0x711fb4u: goto label_711fb4;
        case 0x711fccu: goto label_711fcc;
        case 0x711ff4u: goto label_711ff4;
        default: break;
    }

    ctx->pc = 0x711f28u;

    // 0x711f28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x711f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x711f2c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x711f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x711f30: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x711f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x711f34: 0x311200ff  andi        $s2, $t0, 0xFF
    ctx->pc = 0x711f34u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x711f38: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x711f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x711f3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x711f3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711f40: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x711f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x711f44: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x711f44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711f48: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x711f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x711f4c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x711f4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711f50: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x711f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x711f54: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x711f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x711f58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x711f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x711f5c: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x711F5Cu;
    SET_GPR_U32(ctx, 31, 0x711F64u);
    ctx->pc = 0x711F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711F5Cu;
    // 0x711f60: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x711F5Cu, 0x711F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711F64u;
label_711f64:
    // 0x711f64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x711F64u;
    {
        const bool branch_taken_0x711f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711F64u;
        // 0x711f68: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711f64) {
            ctx->pc = 0x711F7Cu;
            goto label_711f7c;
        }
    }
    ctx->pc = 0x711F6Cu;
    // 0x711f6c: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x711F6Cu;
    SET_GPR_U32(ctx, 31, 0x711F74u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x711F6Cu, 0x711F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711F74u;
label_711f74:
    // 0x711f74: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x711F74u;
    {
        const bool branch_taken_0x711f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x711F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711F74u;
        // 0x711f78: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711f74) {
            ctx->pc = 0x711F9Cu;
            goto label_711f9c;
        }
    }
    ctx->pc = 0x711F7Cu;
label_711f7c:
    // 0x711f7c: 0x24718748  addiu       $s1, $v1, -0x78B8
    ctx->pc = 0x711f7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936392));
    // 0x711f80: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x711f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x711f84: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x711f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x711f88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x711F88u;
    {
        const bool branch_taken_0x711f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x711f88) {
            ctx->pc = 0x711F9Cu;
            goto label_711f9c;
        }
    }
    ctx->pc = 0x711F90u;
    // 0x711f90: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x711f90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x711f94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x711F94u;
    {
        const bool branch_taken_0x711f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x711f94) {
            ctx->pc = 0x711FA8u;
            goto label_711fa8;
        }
    }
    ctx->pc = 0x711F9Cu;
label_711f9c:
    // 0x711f9c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x711f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x711fa0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x711FA0u;
    {
        const bool branch_taken_0x711fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711FA0u;
        // 0x711fa4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x711fa0) {
            ctx->pc = 0x711FFCu;
            goto label_711ffc;
        }
    }
    ctx->pc = 0x711FA8u;
label_711fa8:
    // 0x711fa8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x711fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x711fac: 0xc1f707c  jal         func_7DC1F0
    ctx->pc = 0x711FACu;
    SET_GPR_U32(ctx, 31, 0x711FB4u);
    ctx->pc = 0x711FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711FACu;
    // 0x711fb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC1F0u, 0x711FACu, 0x711FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711FB4u;
label_711fb4:
    // 0x711fb4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x711fb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x711fb8: 0xa3b20000  sb          $s2, 0x0($sp)
    ctx->pc = 0x711fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x711fbc: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x711fbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x711fc0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x711fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711fc4: 0xc1c574e  jal         func_715D38
    ctx->pc = 0x711FC4u;
    SET_GPR_U32(ctx, 31, 0x711FCCu);
    ctx->pc = 0x711FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711FC4u;
    // 0x711fc8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715D38u, 0x711FC4u, 0x711FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711FCCu;
label_711fcc:
    // 0x711fcc: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x711fccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711fd0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x711FD0u;
    {
        const bool branch_taken_0x711fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711FD0u;
        // 0x711fd4: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711fd0) {
            ctx->pc = 0x711FF8u;
            goto label_711ff8;
        }
    }
    ctx->pc = 0x711FD8u;
    // 0x711fd8: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x711fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x711fdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x711fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x711fe0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x711fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x711fe4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x711FE4u;
    {
        const bool branch_taken_0x711fe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x711FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711FE4u;
        // 0x711fe8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711fe4) {
            ctx->pc = 0x711FF8u;
            goto label_711ff8;
        }
    }
    ctx->pc = 0x711FECu;
    // 0x711fec: 0xc1f704e  jal         func_7DC138
    ctx->pc = 0x711FECu;
    SET_GPR_U32(ctx, 31, 0x711FF4u);
    ctx->pc = 0x711FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711FECu;
    // 0x711ff0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC138u, 0x711FECu, 0x711FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711FF4u;
label_711ff4:
    // 0x711ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x711ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_711ff8:
    // 0x711ff8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x711ff8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_711ffc:
    // 0x711ffc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x711ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x712000: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x712000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x712004: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x712004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x712008: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x712008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x71200c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x71200cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x712010: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x712010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x712014: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x712014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x712018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x712018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71201c: 0x3e00008  jr          $ra
    ctx->pc = 0x71201Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71201Cu;
        // 0x712020: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71201Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712024u;
    // 0x712024: 0x0  nop
    ctx->pc = 0x712024u;
    // NOP
}
