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

// Function: sub_00362828
// Address: 0x362828 - 0x362930
void sub_00362828_0x362828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00362828_0x362828");
#endif

    switch (ctx->pc) {
        case 0x362880u: goto label_362880;
        case 0x362894u: goto label_362894;
        case 0x3628b0u: goto label_3628b0;
        case 0x3628c4u: goto label_3628c4;
        case 0x3628ccu: goto label_3628cc;
        case 0x3628e0u: goto label_3628e0;
        case 0x3628f8u: goto label_3628f8;
        default: break;
    }

    ctx->pc = 0x362828u;

    // 0x362828: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x362828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x36282c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x36282cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x362830: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362834: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x362834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x362838: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x362838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x36283c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36283cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362840: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x362840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x362844: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x362844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362848: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x362848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x36284c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x36284cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362850: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x362850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x362854: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x362854u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362858: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x362858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x36285c: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x36285cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362860: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x362860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x362864: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x362864u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362868: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x362868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x36286c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36286cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x362870: 0x26130048  addiu       $s3, $s0, 0x48
    ctx->pc = 0x362870u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x362874: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x362874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x362878: 0xc0dd858  jal         func_376160
    ctx->pc = 0x362878u;
    SET_GPR_U32(ctx, 31, 0x362880u);
    ctx->pc = 0x36287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362878u;
    // 0x36287c: 0x2615005c  addiu       $s5, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376160u, 0x362878u, 0x362880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362880u;
label_362880:
    // 0x362880: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x362880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362884: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x362884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362888: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x362888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x36288c: 0xc0dd39a  jal         func_374E68
    ctx->pc = 0x36288Cu;
    SET_GPR_U32(ctx, 31, 0x362894u);
    ctx->pc = 0x362890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36288Cu;
    // 0x362890: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374E68u, 0x36288Cu, 0x362894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362894u;
label_362894:
    // 0x362894: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x362898: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36289c: 0x2463a450  addiu       $v1, $v1, -0x5BB0
    ctx->pc = 0x36289cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943824));
    // 0x3628a0: 0x2442a480  addiu       $v0, $v0, -0x5B80
    ctx->pc = 0x3628a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943872));
    // 0x3628a4: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x3628a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x3628a8: 0xc117194  jal         func_45C650
    ctx->pc = 0x3628A8u;
    SET_GPR_U32(ctx, 31, 0x3628B0u);
    ctx->pc = 0x3628ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3628A8u;
    // 0x3628ac: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3628A8u, 0x3628B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3628B0u;
label_3628b0:
    // 0x3628b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3628b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3628b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3628b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628bc: 0xc117aec  jal         func_45EBB0
    ctx->pc = 0x3628BCu;
    SET_GPR_U32(ctx, 31, 0x3628C4u);
    ctx->pc = 0x3628C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3628BCu;
    // 0x3628c0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EBB0u, 0x3628BCu, 0x3628C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3628C4u;
label_3628c4:
    // 0x3628c4: 0xc117194  jal         func_45C650
    ctx->pc = 0x3628C4u;
    SET_GPR_U32(ctx, 31, 0x3628CCu);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3628C4u, 0x3628CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3628CCu;
label_3628cc:
    // 0x3628cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3628ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3628d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628d4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3628d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628d8: 0xc117aec  jal         func_45EBB0
    ctx->pc = 0x3628D8u;
    SET_GPR_U32(ctx, 31, 0x3628E0u);
    ctx->pc = 0x3628DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3628D8u;
    // 0x3628dc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EBB0u, 0x3628D8u, 0x3628E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3628E0u;
label_3628e0:
    // 0x3628e0: 0xae1e0070  sw          $fp, 0x70($s0)
    ctx->pc = 0x3628e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 30));
    // 0x3628e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3628e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3628e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3628ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3628f0: 0xc0dd460  jal         func_375180
    ctx->pc = 0x3628F0u;
    SET_GPR_U32(ctx, 31, 0x3628F8u);
    ctx->pc = 0x3628F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3628F0u;
    // 0x3628f4: 0xae020074  sw          $v0, 0x74($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x375180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x375180u, 0x3628F0u, 0x3628F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3628F8u;
label_3628f8:
    // 0x3628f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3628f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3628fc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3628fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x362900: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x362900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x362904: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x362904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x362908: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x362908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x36290c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x36290cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x362910: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x362910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x362914: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x362914u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x362918: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x362918u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36291c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x36291cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x362920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x362920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x362924: 0x3e00008  jr          $ra
    ctx->pc = 0x362924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362924u;
        // 0x362928: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36292Cu;
    // 0x36292c: 0x0  nop
    ctx->pc = 0x36292cu;
    // NOP
}
