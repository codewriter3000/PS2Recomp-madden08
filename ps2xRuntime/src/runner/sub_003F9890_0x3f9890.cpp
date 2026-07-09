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

// Function: sub_003F9890
// Address: 0x3f9890 - 0x3f9978
void sub_003F9890_0x3f9890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9890_0x3f9890");
#endif

    switch (ctx->pc) {
        case 0x3f98c0u: goto label_3f98c0;
        case 0x3f98dcu: goto label_3f98dc;
        case 0x3f98f8u: goto label_3f98f8;
        case 0x3f9928u: goto label_3f9928;
        default: break;
    }

    ctx->pc = 0x3f9890u;

    // 0x3f9890: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3f9890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3f9894: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3f9894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3f9898: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3f9898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3f989c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f989cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f98a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3f98a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3f98a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3f98a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f98a8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3f98a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3f98ac: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3f98acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f98b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3f98b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3f98b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3f98b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3f98b8: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3F98B8u;
    SET_GPR_U32(ctx, 31, 0x3F98C0u);
    ctx->pc = 0x3F98BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F98B8u;
    // 0x3f98bc: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3F98B8u, 0x3F98C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F98C0u;
label_3f98c0:
    // 0x3f98c0: 0x8e234eb8  lw          $v1, 0x4EB8($s1)
    ctx->pc = 0x3f98c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20152)));
    // 0x3f98c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3f98c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f98c8: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x3f98c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x3f98cc: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x3F98CCu;
    {
        const bool branch_taken_0x3f98cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F98CCu;
        // 0x3f98d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f98cc) {
            ctx->pc = 0x3F9954u;
            goto label_3f9954;
        }
    }
    ctx->pc = 0x3F98D4u;
    // 0x3f98d4: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3F98D4u;
    SET_GPR_U32(ctx, 31, 0x3F98DCu);
    ctx->pc = 0x3F98D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F98D4u;
    // 0x3f98d8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3F98D4u, 0x3F98DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F98DCu;
label_3f98dc:
    // 0x3f98dc: 0x3c056d6e  lui         $a1, 0x6D6E
    ctx->pc = 0x3f98dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28014 << 16));
    // 0x3f98e0: 0x3c06636d  lui         $a2, 0x636D
    ctx->pc = 0x3f98e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25453 << 16));
    // 0x3f98e4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f98e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f98e8: 0x34a5676c  ori         $a1, $a1, 0x676C
    ctx->pc = 0x3f98e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26476);
    // 0x3f98ec: 0x34c6706c  ori         $a2, $a2, 0x706C
    ctx->pc = 0x3f98ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28780);
    // 0x3f98f0: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F98F0u;
    SET_GPR_U32(ctx, 31, 0x3F98F8u);
    ctx->pc = 0x3F98F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F98F0u;
    // 0x3f98f4: 0xae224eb8  sw          $v0, 0x4EB8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F98F0u, 0x3F98F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F98F8u;
label_3f98f8:
    // 0x3f98f8: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x3f98f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3f98fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f98fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9900: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f9900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f9904: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9908: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3f9908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x3f990c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3f990cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3f9910: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f9910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9914: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f9914u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9918: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f9918u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f991c: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x3f991cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9920: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9920u;
    SET_GPR_U32(ctx, 31, 0x3F9928u);
    ctx->pc = 0x3F9924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9920u;
    // 0x3f9924: 0x240b0010  addiu       $t3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9920u, 0x3F9928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9928u;
label_3f9928:
    // 0x3f9928: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x3f9928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f992c: 0x14700009  bne         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F992Cu;
    {
        const bool branch_taken_0x3f992c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x3F9930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F992Cu;
        // 0x3f9930: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f992c) {
            ctx->pc = 0x3F9954u;
            goto label_3f9954;
        }
    }
    ctx->pc = 0x3F9934u;
    // 0x3f9934: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F9934u;
    {
        const bool branch_taken_0x3f9934 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9934u;
        // 0x3f9938: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9934) {
            ctx->pc = 0x3F9958u;
            goto label_3f9958;
        }
    }
    ctx->pc = 0x3F993Cu;
    // 0x3f993c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F993Cu;
    {
        const bool branch_taken_0x3f993c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F993Cu;
        // 0x3f9940: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f993c) {
            ctx->pc = 0x3F9950u;
            goto label_3f9950;
        }
    }
    ctx->pc = 0x3F9944u;
    // 0x3f9944: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x3f9944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x3f9948: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x3f9948u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x3f994c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x3f994cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_3f9950:
    // 0x3f9950: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x3f9950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_3f9954:
    // 0x3f9954: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3f9954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3f9958:
    // 0x3f9958: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3f9958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f995c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3f995cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f9960: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3f9960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f9964: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3f9964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9968: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3f9968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f996c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F996Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F996Cu;
        // 0x3f9970: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F996Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9974u;
    // 0x3f9974: 0x0  nop
    ctx->pc = 0x3f9974u;
    // NOP
}
