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

// Function: sub_0035F990
// Address: 0x35f990 - 0x35fa90
void sub_0035F990_0x35f990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035F990_0x35f990");
#endif

    switch (ctx->pc) {
        case 0x35f9e4u: goto label_35f9e4;
        case 0x35f9f8u: goto label_35f9f8;
        case 0x35fa44u: goto label_35fa44;
        case 0x35fa50u: goto label_35fa50;
        default: break;
    }

    ctx->pc = 0x35f990u;

    // 0x35f990: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x35f990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x35f994: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x35f994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x35f998: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35f998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f99c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x35f99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x35f9a0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x35f9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x35f9a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35f9a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x35f9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x35f9ac: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x35f9acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x35f9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x35f9b4: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x35f9b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9b8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x35f9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x35f9bc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x35f9bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9c0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x35f9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x35f9c4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x35f9c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9c8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x35f9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x35f9cc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x35f9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x35f9d0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x35f9d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9d4: 0x8fb600a0  lw          $s6, 0xA0($sp)
    ctx->pc = 0x35f9d4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x35f9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f9dc: 0xc0dd810  jal         func_376040
    ctx->pc = 0x35F9DCu;
    SET_GPR_U32(ctx, 31, 0x35F9E4u);
    ctx->pc = 0x35F9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F9DCu;
    // 0x35f9e0: 0x100f02d  daddu       $fp, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376040u, 0x35F9DCu, 0x35F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F9E4u;
label_35f9e4:
    // 0x35f9e4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x35f9e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35f9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x35f9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9f0: 0xc0dd39a  jal         func_374E68
    ctx->pc = 0x35F9F0u;
    SET_GPR_U32(ctx, 31, 0x35F9F8u);
    ctx->pc = 0x35F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F9F0u;
    // 0x35f9f4: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374E68u, 0x35F9F0u, 0x35F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F9F8u;
label_35f9f8:
    // 0x35f9f8: 0xae140050  sw          $s4, 0x50($s0)
    ctx->pc = 0x35f9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 20));
    // 0x35f9fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35fa00: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x35fa00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x35fa04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35fa08: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x35fa08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x35fa0c: 0x2442a118  addiu       $v0, $v0, -0x5EE8
    ctx->pc = 0x35fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943000));
    // 0x35fa10: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x35fa10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x35fa14: 0x2463a148  addiu       $v1, $v1, -0x5EB8
    ctx->pc = 0x35fa14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943048));
    // 0x35fa18: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x35fa18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x35fa1c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x35fa1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35fa20: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x35fa20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35fa24: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x35fa24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35fa28: 0x8fa900a8  lw          $t1, 0xA8($sp)
    ctx->pc = 0x35fa28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x35fa2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x35fa2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35fa30: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x35fa30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x35fa34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35fa38: 0xae09004c  sw          $t1, 0x4C($s0)
    ctx->pc = 0x35fa38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 9));
    // 0x35fa3c: 0xc0d7f26  jal         func_35FC98
    ctx->pc = 0x35FA3Cu;
    SET_GPR_U32(ctx, 31, 0x35FA44u);
    ctx->pc = 0x35FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FA3Cu;
    // 0x35fa40: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FC98u, 0x35FA3Cu, 0x35FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FA44u;
label_35fa44:
    // 0x35fa44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x35fa44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35fa48: 0xc0dd460  jal         func_375180
    ctx->pc = 0x35FA48u;
    SET_GPR_U32(ctx, 31, 0x35FA50u);
    ctx->pc = 0x35FA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FA48u;
    // 0x35fa4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x375180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x375180u, 0x35FA48u, 0x35FA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FA50u;
label_35fa50:
    // 0x35fa50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35fa50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35fa54: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x35fa54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x35fa58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x35fa58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x35fa5c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x35fa5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x35fa60: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x35fa60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x35fa64: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x35fa64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35fa68: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x35fa68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35fa6c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x35fa6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35fa70: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x35fa70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35fa74: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x35fa74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35fa78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fa78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35fa7c: 0x3e00008  jr          $ra
    ctx->pc = 0x35FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FA7Cu;
        // 0x35fa80: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FA84u;
    // 0x35fa84: 0x0  nop
    ctx->pc = 0x35fa84u;
    // NOP
    // 0x35fa88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x35fa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x35fa8c: 0x0  nop
    ctx->pc = 0x35fa8cu;
    // NOP
}
