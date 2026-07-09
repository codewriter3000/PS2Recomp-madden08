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

// Function: FUN_0025b560
// Address: 0x25b560 - 0x25b648
void FUN_0025b560_0x25b560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025b560_0x25b560");
#endif

    switch (ctx->pc) {
        case 0x25b590u: goto label_25b590;
        case 0x25b5c4u: goto label_25b5c4;
        case 0x25b5d4u: goto label_25b5d4;
        case 0x25b5e8u: goto label_25b5e8;
        case 0x25b5f0u: goto label_25b5f0;
        case 0x25b60cu: goto label_25b60c;
        case 0x25b62cu: goto label_25b62c;
        default: break;
    }

    ctx->pc = 0x25b560u;

    // 0x25b560: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x25b564: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x25b564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x25b568: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x25b568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x25b56c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b570: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x25b570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x25b574: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25b574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b578: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x25b578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x25b57c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25b57cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b580: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x25B580u;
    {
        const bool branch_taken_0x25b580 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B580u;
        // 0x25b584: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b580) {
            ctx->pc = 0x25B62Cu;
            goto label_25b62c;
        }
    }
    ctx->pc = 0x25B588u;
    // 0x25b588: 0xc096d4a  jal         func_25B528
    ctx->pc = 0x25B588u;
    SET_GPR_U32(ctx, 31, 0x25B590u);
    ctx->pc = 0x25B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B528u, 0x25B588u, 0x25B590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B590u;
label_25b590:
    // 0x25b590: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x25b590u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x25b594: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x25B594u;
    {
        const bool branch_taken_0x25b594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B594u;
        // 0x25b598: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b594) {
            ctx->pc = 0x25B62Cu;
            goto label_25b62c;
        }
    }
    ctx->pc = 0x25B59Cu;
    // 0x25b59c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25b59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25b5a0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x25b5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x25b5a4: 0x24425010  addiu       $v0, $v0, 0x5010
    ctx->pc = 0x25b5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20496));
    // 0x25b5a8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b5ac: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x25b5acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25b5b0: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x25b5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
    // 0x25b5b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25b5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b5b8: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x25b5b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x885014u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885014u, _value); } while (0);
    // 0x25b5bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B5BCu;
    SET_GPR_U32(ctx, 31, 0x25B5C4u);
    ctx->pc = 0x25B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5BCu;
    // 0x25b5c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B5BCu, 0x25B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5C4u;
label_25b5c4:
    // 0x25b5c4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x25b5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b5c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25b5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b5cc: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x25B5CCu;
    SET_GPR_U32(ctx, 31, 0x25B5D4u);
    ctx->pc = 0x25B5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5CCu;
    // 0x25b5d0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x25B5CCu, 0x25B5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5D4u;
label_25b5d4:
    // 0x25b5d4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x25b5d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25b5d8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x25b5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b5dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25b5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b5e0: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x25B5E0u;
    SET_GPR_U32(ctx, 31, 0x25B5E8u);
    ctx->pc = 0x25B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5E0u;
    // 0x25b5e4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x25B5E0u, 0x25B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5E8u;
label_25b5e8:
    // 0x25b5e8: 0xc1b814e  jal         func_6E0538
    ctx->pc = 0x25B5E8u;
    SET_GPR_U32(ctx, 31, 0x25B5F0u);
    ctx->pc = 0x25B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5E8u;
    // 0x25b5ec: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0538u, 0x25B5E8u, 0x25B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5F0u;
label_25b5f0:
    // 0x25b5f0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x25b5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25b5f4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b5f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25b5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b5fc: 0x24a56218  addiu       $a1, $a1, 0x6218
    ctx->pc = 0x25b5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25112));
    // 0x25b600: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x25b600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B604u;
    SET_GPR_U32(ctx, 31, 0x25B60Cu);
    ctx->pc = 0x25B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B604u;
    // 0x25b608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B604u, 0x25B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B60Cu;
label_25b60c:
    // 0x25b60c: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x25b60cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x25b610: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25b610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b614: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25b614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b618: 0x24c66250  addiu       $a2, $a2, 0x6250
    ctx->pc = 0x25b618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25168));
    // 0x25b61c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x25b61cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b620: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x25b620u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b624: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25B624u;
    SET_GPR_U32(ctx, 31, 0x25B62Cu);
    ctx->pc = 0x25B628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B624u;
    // 0x25b628: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25B624u, 0x25B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B62Cu;
label_25b62c:
    // 0x25b62c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x25b62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25b630: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x25b630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25b634: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x25b634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25b638: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x25b638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25b63c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25b63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25b640: 0x3e00008  jr          $ra
    ctx->pc = 0x25B640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B640u;
        // 0x25b644: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B648u;
}
