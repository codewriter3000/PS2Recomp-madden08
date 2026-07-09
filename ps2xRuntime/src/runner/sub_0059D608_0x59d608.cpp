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

// Function: sub_0059D608
// Address: 0x59d608 - 0x59db78
void sub_0059D608_0x59d608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059D608_0x59d608");
#endif

    switch (ctx->pc) {
        case 0x59d640u: goto label_59d640;
        case 0x59d64cu: goto label_59d64c;
        case 0x59d660u: goto label_59d660;
        case 0x59d674u: goto label_59d674;
        case 0x59d688u: goto label_59d688;
        case 0x59d690u: goto label_59d690;
        case 0x59d6a4u: goto label_59d6a4;
        case 0x59d6b4u: goto label_59d6b4;
        case 0x59d6c8u: goto label_59d6c8;
        case 0x59d6e4u: goto label_59d6e4;
        case 0x59d6f4u: goto label_59d6f4;
        case 0x59d704u: goto label_59d704;
        case 0x59d70cu: goto label_59d70c;
        case 0x59d714u: goto label_59d714;
        case 0x59d724u: goto label_59d724;
        case 0x59d734u: goto label_59d734;
        case 0x59d744u: goto label_59d744;
        case 0x59d758u: goto label_59d758;
        case 0x59d768u: goto label_59d768;
        case 0x59d770u: goto label_59d770;
        case 0x59d788u: goto label_59d788;
        case 0x59d790u: goto label_59d790;
        case 0x59d7f8u: goto label_59d7f8;
        case 0x59d800u: goto label_59d800;
        case 0x59d810u: goto label_59d810;
        case 0x59d818u: goto label_59d818;
        case 0x59d844u: goto label_59d844;
        case 0x59d854u: goto label_59d854;
        case 0x59d868u: goto label_59d868;
        case 0x59d870u: goto label_59d870;
        case 0x59d87cu: goto label_59d87c;
        case 0x59d884u: goto label_59d884;
        case 0x59d88cu: goto label_59d88c;
        case 0x59d894u: goto label_59d894;
        case 0x59d89cu: goto label_59d89c;
        case 0x59d8b0u: goto label_59d8b0;
        case 0x59d8dcu: goto label_59d8dc;
        case 0x59d8f8u: goto label_59d8f8;
        case 0x59d928u: goto label_59d928;
        case 0x59d93cu: goto label_59d93c;
        case 0x59d94cu: goto label_59d94c;
        case 0x59d954u: goto label_59d954;
        case 0x59d95cu: goto label_59d95c;
        case 0x59d96cu: goto label_59d96c;
        case 0x59d984u: goto label_59d984;
        case 0x59d98cu: goto label_59d98c;
        case 0x59d99cu: goto label_59d99c;
        case 0x59d9a4u: goto label_59d9a4;
        case 0x59d9d0u: goto label_59d9d0;
        case 0x59d9e0u: goto label_59d9e0;
        case 0x59d9f4u: goto label_59d9f4;
        case 0x59d9fcu: goto label_59d9fc;
        case 0x59da08u: goto label_59da08;
        case 0x59da10u: goto label_59da10;
        case 0x59da18u: goto label_59da18;
        case 0x59da20u: goto label_59da20;
        case 0x59da28u: goto label_59da28;
        case 0x59da3cu: goto label_59da3c;
        case 0x59da68u: goto label_59da68;
        case 0x59da84u: goto label_59da84;
        case 0x59dab4u: goto label_59dab4;
        case 0x59dac8u: goto label_59dac8;
        case 0x59dad8u: goto label_59dad8;
        case 0x59db1cu: goto label_59db1c;
        case 0x59db34u: goto label_59db34;
        case 0x59db44u: goto label_59db44;
        case 0x59db68u: goto label_59db68;
        default: break;
    }

    ctx->pc = 0x59d608u;

    // 0x59d608: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x59d608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x59d60c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x59d60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x59d610: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x59d610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x59d614: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x59d614u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d618: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x59d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x59d61c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x59d61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x59d620: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x59d620u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59d624: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x59d624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x59d628: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x59d628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x59d62c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x59d62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x59d630: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x59d630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x59d634: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x59d634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x59d638: 0xc1672dc  jal         func_59CB70
    ctx->pc = 0x59D638u;
    SET_GPR_U32(ctx, 31, 0x59D640u);
    ctx->pc = 0x59D63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D638u;
    // 0x59d63c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB70u, 0x59D638u, 0x59D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D640u;
label_59d640:
    // 0x59d640: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59d640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d644: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59D644u;
    SET_GPR_U32(ctx, 31, 0x59D64Cu);
    ctx->pc = 0x59D648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D644u;
    // 0x59d648: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59D644u, 0x59D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D64Cu;
label_59d64c:
    // 0x59d64c: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x59D64Cu;
    {
        const bool branch_taken_0x59d64c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D64Cu;
        // 0x59d650: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d64c) {
            ctx->pc = 0x59D680u;
            goto label_59d680;
        }
    }
    ctx->pc = 0x59D654u;
    // 0x59d654: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59d654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d658: 0xc168916  jal         func_5A2458
    ctx->pc = 0x59D658u;
    SET_GPR_U32(ctx, 31, 0x59D660u);
    ctx->pc = 0x59D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D658u;
    // 0x59d65c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x59D658u, 0x59D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D660u;
label_59d660:
    // 0x59d660: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59d660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d664: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59d664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d668: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59d668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59d66c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59D66Cu;
    SET_GPR_U32(ctx, 31, 0x59D674u);
    ctx->pc = 0x59D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D66Cu;
    // 0x59d670: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59D66Cu, 0x59D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D674u;
label_59d674:
    // 0x59d674: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x59d674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59d678: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x59D678u;
    {
        const bool branch_taken_0x59d678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x59d678) {
            ctx->pc = 0x59D6D4u;
            goto label_59d6d4;
        }
    }
    ctx->pc = 0x59D680u;
label_59d680:
    // 0x59d680: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D680u;
    SET_GPR_U32(ctx, 31, 0x59D688u);
    ctx->pc = 0x59D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D680u;
    // 0x59d684: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D680u, 0x59D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D688u;
label_59d688:
    // 0x59d688: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x59d688u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d68c: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x59d68cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_59d690:
    // 0x59d690: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x59d690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59d694: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x59D694u;
    {
        const bool branch_taken_0x59d694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D694u;
        // 0x59d698: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d694) {
            ctx->pc = 0x59D6D4u;
            goto label_59d6d4;
        }
    }
    ctx->pc = 0x59D69Cu;
    // 0x59d69c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59D69Cu;
    SET_GPR_U32(ctx, 31, 0x59D6A4u);
    ctx->pc = 0x59D6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D69Cu;
    // 0x59d6a0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59D69Cu, 0x59D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D6A4u;
label_59d6a4:
    // 0x59d6a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59d6a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d6a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x59d6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x59d6ac: 0xc168916  jal         func_5A2458
    ctx->pc = 0x59D6ACu;
    SET_GPR_U32(ctx, 31, 0x59D6B4u);
    ctx->pc = 0x59D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D6ACu;
    // 0x59d6b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x59D6ACu, 0x59D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D6B4u;
label_59d6b4:
    // 0x59d6b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59d6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d6b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59d6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d6bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59d6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59d6c0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59D6C0u;
    SET_GPR_U32(ctx, 31, 0x59D6C8u);
    ctx->pc = 0x59D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D6C0u;
    // 0x59d6c4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59D6C0u, 0x59D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D6C8u;
label_59d6c8:
    // 0x59d6c8: 0x5055fff1  beql        $v0, $s5, . + 4 + (-0xF << 2)
    ctx->pc = 0x59D6C8u;
    {
        const bool branch_taken_0x59d6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x59d6c8) {
            ctx->pc = 0x59D6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59D6C8u;
            // 0x59d6cc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59D690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59d690;
        }
    }
    ctx->pc = 0x59D6D0u;
    // 0x59d6d0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x59d6d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_59d6d4:
    // 0x59d6d4: 0x12400101  beqz        $s2, . + 4 + (0x101 << 2)
    ctx->pc = 0x59D6D4u;
    {
        const bool branch_taken_0x59d6d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D6D4u;
        // 0x59d6d8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d6d4) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D6DCu;
    // 0x59d6dc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x59D6DCu;
    SET_GPR_U32(ctx, 31, 0x59D6E4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x59D6DCu, 0x59D6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D6E4u;
label_59d6e4:
    // 0x59d6e4: 0x104000fd  beqz        $v0, . + 4 + (0xFD << 2)
    ctx->pc = 0x59D6E4u;
    {
        const bool branch_taken_0x59d6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D6E4u;
        // 0x59d6e8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d6e4) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D6ECu;
    // 0x59d6ec: 0xc16d9c8  jal         func_5B6720
    ctx->pc = 0x59D6ECu;
    SET_GPR_U32(ctx, 31, 0x59D6F4u);
    ctx->pc = 0x5B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6720u, 0x59D6ECu, 0x59D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D6F4u;
label_59d6f4:
    // 0x59d6f4: 0x144000f9  bnez        $v0, . + 4 + (0xF9 << 2)
    ctx->pc = 0x59D6F4u;
    {
        const bool branch_taken_0x59d6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D6F4u;
        // 0x59d6f8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d6f4) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D6FCu;
    // 0x59d6fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D6FCu;
    SET_GPR_U32(ctx, 31, 0x59D704u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D6FCu, 0x59D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D704u;
label_59d704:
    // 0x59d704: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x59D704u;
    SET_GPR_U32(ctx, 31, 0x59D70Cu);
    ctx->pc = 0x59D708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D704u;
    // 0x59d708: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x59D704u, 0x59D70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D70Cu;
label_59d70c:
    // 0x59d70c: 0xc16888c  jal         func_5A2230
    ctx->pc = 0x59D70Cu;
    SET_GPR_U32(ctx, 31, 0x59D714u);
    ctx->pc = 0x59D710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D70Cu;
    // 0x59d710: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2230u, 0x59D70Cu, 0x59D714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D714u;
label_59d714:
    // 0x59d714: 0x144000f1  bnez        $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x59D714u;
    {
        const bool branch_taken_0x59d714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D714u;
        // 0x59d718: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d714) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D71Cu;
    // 0x59d71c: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x59D71Cu;
    SET_GPR_U32(ctx, 31, 0x59D724u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x59D71Cu, 0x59D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D724u;
label_59d724:
    // 0x59d724: 0x144000ed  bnez        $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x59D724u;
    {
        const bool branch_taken_0x59d724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D724u;
        // 0x59d728: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d724) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D72Cu;
    // 0x59d72c: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x59D72Cu;
    SET_GPR_U32(ctx, 31, 0x59D734u);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x59D72Cu, 0x59D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D734u;
label_59d734:
    // 0x59d734: 0x104000e9  beqz        $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x59D734u;
    {
        const bool branch_taken_0x59d734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D734u;
        // 0x59d738: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d734) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D73Cu;
    // 0x59d73c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D73Cu;
    SET_GPR_U32(ctx, 31, 0x59D744u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D73Cu, 0x59D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D744u;
label_59d744:
    // 0x59d744: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59d744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d748: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x59d748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x59d74c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59d74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d750: 0xc1500e6  jal         func_540398
    ctx->pc = 0x59D750u;
    SET_GPR_U32(ctx, 31, 0x59D758u);
    ctx->pc = 0x59D754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D750u;
    // 0x59d754: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540398u, 0x59D750u, 0x59D758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D758u;
label_59d758:
    // 0x59d758: 0x144000e0  bnez        $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x59D758u;
    {
        const bool branch_taken_0x59d758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D758u;
        // 0x59d75c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d758) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D760u;
    // 0x59d760: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D760u;
    SET_GPR_U32(ctx, 31, 0x59D768u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D760u, 0x59D768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D768u;
label_59d768:
    // 0x59d768: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x59D768u;
    SET_GPR_U32(ctx, 31, 0x59D770u);
    ctx->pc = 0x59D76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D768u;
    // 0x59d76c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x59D768u, 0x59D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D770u;
label_59d770:
    // 0x59d770: 0x8c4301f4  lw          $v1, 0x1F4($v0)
    ctx->pc = 0x59d770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 500)));
    // 0x59d774: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x59d774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x59d778: 0x146000d8  bnez        $v1, . + 4 + (0xD8 << 2)
    ctx->pc = 0x59D778u;
    {
        const bool branch_taken_0x59d778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D778u;
        // 0x59d77c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d778) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D780u;
    // 0x59d780: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x59D780u;
    SET_GPR_U32(ctx, 31, 0x59D788u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x59D780u, 0x59D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D788u;
label_59d788:
    // 0x59d788: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D788u;
    SET_GPR_U32(ctx, 31, 0x59D790u);
    ctx->pc = 0x59D78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D788u;
    // 0x59d78c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D788u, 0x59D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D790u;
label_59d790:
    // 0x59d790: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d794: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d798: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d79c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x59d79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x59d7a0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x59d7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x59d7a4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x59d7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x59d7a8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x59d7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x59d7ac: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x59d7acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59d7b0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x59d7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59d7b4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x59d7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59d7b8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x59d7b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d7bc: 0x0  nop
    ctx->pc = 0x59d7bcu;
    // NOP
    // 0x59d7c0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x59D7C0u;
    {
        const bool branch_taken_0x59d7c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D7C0u;
        // 0x59d7c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d7c0) {
            ctx->pc = 0x59D7D0u;
            goto label_59d7d0;
        }
    }
    ctx->pc = 0x59D7C8u;
    // 0x59d7c8: 0x52820008  beql        $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59D7C8u;
    {
        const bool branch_taken_0x59d7c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x59d7c8) {
            ctx->pc = 0x59D7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59D7C8u;
            // 0x59d7cc: 0x92e20000  lbu         $v0, 0x0($s7) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59D7ECu;
            goto label_59d7ec;
        }
    }
    ctx->pc = 0x59D7D0u;
label_59d7d0:
    // 0x59d7d0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x59d7d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d7d4: 0x0  nop
    ctx->pc = 0x59d7d4u;
    // NOP
    // 0x59d7d8: 0x45000066  bc1f        . + 4 + (0x66 << 2)
    ctx->pc = 0x59D7D8u;
    {
        const bool branch_taken_0x59d7d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D7D8u;
        // 0x59d7dc: 0x2e820002  sltiu       $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d7d8) {
            ctx->pc = 0x59D974u;
            goto label_59d974;
        }
    }
    ctx->pc = 0x59D7E0u;
    // 0x59d7e0: 0x16800064  bnez        $s4, . + 4 + (0x64 << 2)
    ctx->pc = 0x59D7E0u;
    {
        const bool branch_taken_0x59d7e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x59d7e0) {
            ctx->pc = 0x59D974u;
            goto label_59d974;
        }
    }
    ctx->pc = 0x59D7E8u;
    // 0x59d7e8: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x59d7e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
label_59d7ec:
    // 0x59d7ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x59d7ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x59d7f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D7F0u;
    SET_GPR_U32(ctx, 31, 0x59D7F8u);
    ctx->pc = 0x59D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D7F0u;
    // 0x59d7f4: 0xa2e20000  sb          $v0, 0x0($s7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D7F0u, 0x59D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D7F8u;
label_59d7f8:
    // 0x59d7f8: 0xc167408  jal         func_59D020
    ctx->pc = 0x59D7F8u;
    SET_GPR_U32(ctx, 31, 0x59D800u);
    ctx->pc = 0x59D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D7F8u;
    // 0x59d7fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x59D7F8u, 0x59D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D800u;
label_59d800:
    // 0x59d800: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x59D800u;
    {
        const bool branch_taken_0x59d800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d800) {
            ctx->pc = 0x59D88Cu;
            goto label_59d88c;
        }
    }
    ctx->pc = 0x59D808u;
    // 0x59d808: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D808u;
    SET_GPR_U32(ctx, 31, 0x59D810u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D808u, 0x59D810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D810u;
label_59d810:
    // 0x59d810: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x59D810u;
    SET_GPR_U32(ctx, 31, 0x59D818u);
    ctx->pc = 0x59D814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D810u;
    // 0x59d814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x59D810u, 0x59D818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D818u;
label_59d818:
    // 0x59d818: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59d818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59d81c: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x59D81Cu;
    {
        const bool branch_taken_0x59d81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x59D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D81Cu;
        // 0x59d820: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d81c) {
            ctx->pc = 0x59D88Cu;
            goto label_59d88c;
        }
    }
    ctx->pc = 0x59D824u;
    // 0x59d824: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59D824u;
    {
        const bool branch_taken_0x59d824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D824u;
        // 0x59d828: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d824) {
            ctx->pc = 0x59D834u;
            goto label_59d834;
        }
    }
    ctx->pc = 0x59D82Cu;
    // 0x59d82c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x59d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59d830: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x59d830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59d834:
    // 0x59d834: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59D834u;
    {
        const bool branch_taken_0x59d834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d834) {
            ctx->pc = 0x59D854u;
            goto label_59d854;
        }
    }
    ctx->pc = 0x59D83Cu;
    // 0x59d83c: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59D83Cu;
    SET_GPR_U32(ctx, 31, 0x59D844u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59D83Cu, 0x59D844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D844u;
label_59d844:
    // 0x59d844: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59D844u;
    {
        const bool branch_taken_0x59d844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d844) {
            ctx->pc = 0x59D854u;
            goto label_59d854;
        }
    }
    ctx->pc = 0x59D84Cu;
    // 0x59d84c: 0xc1677fe  jal         func_59DFF8
    ctx->pc = 0x59D84Cu;
    SET_GPR_U32(ctx, 31, 0x59D854u);
    ctx->pc = 0x59D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D84Cu;
    // 0x59d850: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DFF8u, 0x59D84Cu, 0x59D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D854u;
label_59d854:
    // 0x59d854: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x59D854u;
    {
        const bool branch_taken_0x59d854 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d854) {
            ctx->pc = 0x59D868u;
            goto label_59d868;
        }
    }
    ctx->pc = 0x59D85Cu;
    // 0x59d85c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59d85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59d860: 0xc167250  jal         func_59C940
    ctx->pc = 0x59D860u;
    SET_GPR_U32(ctx, 31, 0x59D868u);
    ctx->pc = 0x59D864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D860u;
    // 0x59d864: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x59D860u, 0x59D868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D868u;
label_59d868:
    // 0x59d868: 0xc164b84  jal         func_592E10
    ctx->pc = 0x59D868u;
    SET_GPR_U32(ctx, 31, 0x59D870u);
    ctx->pc = 0x59D86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D868u;
    // 0x59d86c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x59D868u, 0x59D870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D870u;
label_59d870:
    // 0x59d870: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59d870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d874: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x59D874u;
    SET_GPR_U32(ctx, 31, 0x59D87Cu);
    ctx->pc = 0x59D878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D874u;
    // 0x59d878: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x59D874u, 0x59D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D87Cu;
label_59d87c:
    // 0x59d87c: 0xc16738c  jal         func_59CE30
    ctx->pc = 0x59D87Cu;
    SET_GPR_U32(ctx, 31, 0x59D884u);
    ctx->pc = 0x59D880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D87Cu;
    // 0x59d880: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE30u, 0x59D87Cu, 0x59D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D884u;
label_59d884:
    // 0x59d884: 0xc167878  jal         func_59E1E0
    ctx->pc = 0x59D884u;
    SET_GPR_U32(ctx, 31, 0x59D88Cu);
    ctx->pc = 0x59D888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D884u;
    // 0x59d888: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E1E0u, 0x59D884u, 0x59D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D88Cu;
label_59d88c:
    // 0x59d88c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D88Cu;
    SET_GPR_U32(ctx, 31, 0x59D894u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D88Cu, 0x59D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D894u;
label_59d894:
    // 0x59d894: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x59D894u;
    SET_GPR_U32(ctx, 31, 0x59D89Cu);
    ctx->pc = 0x59D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D894u;
    // 0x59d898: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x59D894u, 0x59D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D89Cu;
label_59d89c:
    // 0x59d89c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59d89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59d8a0: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x59D8A0u;
    {
        const bool branch_taken_0x59d8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x59d8a0) {
            ctx->pc = 0x59D94Cu;
            goto label_59d94c;
        }
    }
    ctx->pc = 0x59D8A8u;
    // 0x59d8a8: 0xc167376  jal         func_59CDD8
    ctx->pc = 0x59D8A8u;
    SET_GPR_U32(ctx, 31, 0x59D8B0u);
    ctx->pc = 0x59CDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CDD8u, 0x59D8A8u, 0x59D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D8B0u;
label_59d8b0:
    // 0x59d8b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59d8b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d8b4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x59D8B4u;
    {
        const bool branch_taken_0x59d8b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D8B4u;
        // 0x59d8b8: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d8b4) {
            ctx->pc = 0x59D8F8u;
            goto label_59d8f8;
        }
    }
    ctx->pc = 0x59D8BCu;
    // 0x59d8bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x59d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x59d8c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x59d8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x59d8c4: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59D8C4u;
    {
        const bool branch_taken_0x59d8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x59d8c4) {
            ctx->pc = 0x59D8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59D8C4u;
            // 0x59d8c8: 0x92070001  lbu         $a3, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59D8E0u;
            goto label_59d8e0;
        }
    }
    ctx->pc = 0x59D8CCu;
    // 0x59d8cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59d8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d8d0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x59d8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59d8d4: 0xc140c56  jal         func_503158
    ctx->pc = 0x59D8D4u;
    SET_GPR_U32(ctx, 31, 0x59D8DCu);
    ctx->pc = 0x59D8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D8D4u;
    // 0x59d8d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x59D8D4u, 0x59D8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D8DCu;
label_59d8dc:
    // 0x59d8dc: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x59d8dcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_59d8e0:
    // 0x59d8e0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x59d8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x59d8e4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x59d8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x59d8e8: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x59d8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x59d8ec: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x59d8ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59d8f0: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x59D8F0u;
    SET_GPR_U32(ctx, 31, 0x59D8F8u);
    ctx->pc = 0x59D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D8F0u;
    // 0x59d8f4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x59D8F0u, 0x59D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D8F8u;
label_59d8f8:
    // 0x59d8f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59d8fc: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x59d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x59d900: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x59d900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59d904: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59D904u;
    {
        const bool branch_taken_0x59d904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D904u;
        // 0x59d908: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d904) {
            ctx->pc = 0x59D918u;
            goto label_59d918;
        }
    }
    ctx->pc = 0x59D90Cu;
    // 0x59d90c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59d910: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x59d910u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d914: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59d914u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59d918:
    // 0x59d918: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x59D918u;
    {
        const bool branch_taken_0x59d918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d918) {
            ctx->pc = 0x59D92Cu;
            goto label_59d92c;
        }
    }
    ctx->pc = 0x59D920u;
    // 0x59d920: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59D920u;
    SET_GPR_U32(ctx, 31, 0x59D928u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59D920u, 0x59D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D928u;
label_59d928:
    // 0x59d928: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x59d928u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_59d92c:
    // 0x59d92c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59D92Cu;
    {
        const bool branch_taken_0x59d92c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d92c) {
            ctx->pc = 0x59D94Cu;
            goto label_59d94c;
        }
    }
    ctx->pc = 0x59D934u;
    // 0x59d934: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D934u;
    SET_GPR_U32(ctx, 31, 0x59D93Cu);
    ctx->pc = 0x59D938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D934u;
    // 0x59d938: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D934u, 0x59D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D93Cu;
label_59d93c:
    // 0x59d93c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59d93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d940: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59d940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d944: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59D944u;
    SET_GPR_U32(ctx, 31, 0x59D94Cu);
    ctx->pc = 0x59D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D944u;
    // 0x59d948: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59D944u, 0x59D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D94Cu;
label_59d94c:
    // 0x59d94c: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x59D94Cu;
    SET_GPR_U32(ctx, 31, 0x59D954u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x59D94Cu, 0x59D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D954u;
label_59d954:
    // 0x59d954: 0xc1676de  jal         func_59DB78
    ctx->pc = 0x59D954u;
    SET_GPR_U32(ctx, 31, 0x59D95Cu);
    ctx->pc = 0x59DB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DB78u, 0x59D954u, 0x59D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D95Cu;
label_59d95c:
    // 0x59d95c: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x59D95Cu;
    {
        const bool branch_taken_0x59d95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D95Cu;
        // 0x59d960: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d95c) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D964u;
    // 0x59d964: 0xc1677c0  jal         func_59DF00
    ctx->pc = 0x59D964u;
    SET_GPR_U32(ctx, 31, 0x59D96Cu);
    ctx->pc = 0x59DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DF00u, 0x59D964u, 0x59D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D96Cu;
label_59d96c:
    // 0x59d96c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x59D96Cu;
    {
        const bool branch_taken_0x59d96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D96Cu;
        // 0x59d970: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d96c) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D974u;
label_59d974:
    // 0x59d974: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x59D974u;
    {
        const bool branch_taken_0x59d974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D974u;
        // 0x59d978: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d974) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59D97Cu;
    // 0x59d97c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D97Cu;
    SET_GPR_U32(ctx, 31, 0x59D984u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D97Cu, 0x59D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D984u;
label_59d984:
    // 0x59d984: 0xc167408  jal         func_59D020
    ctx->pc = 0x59D984u;
    SET_GPR_U32(ctx, 31, 0x59D98Cu);
    ctx->pc = 0x59D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D984u;
    // 0x59d988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x59D984u, 0x59D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D98Cu;
label_59d98c:
    // 0x59d98c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x59D98Cu;
    {
        const bool branch_taken_0x59d98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d98c) {
            ctx->pc = 0x59DA18u;
            goto label_59da18;
        }
    }
    ctx->pc = 0x59D994u;
    // 0x59d994: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D994u;
    SET_GPR_U32(ctx, 31, 0x59D99Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D994u, 0x59D99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D99Cu;
label_59d99c:
    // 0x59d99c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x59D99Cu;
    SET_GPR_U32(ctx, 31, 0x59D9A4u);
    ctx->pc = 0x59D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D99Cu;
    // 0x59d9a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x59D99Cu, 0x59D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D9A4u;
label_59d9a4:
    // 0x59d9a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59d9a8: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x59D9A8u;
    {
        const bool branch_taken_0x59d9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x59D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D9A8u;
        // 0x59d9ac: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d9a8) {
            ctx->pc = 0x59DA18u;
            goto label_59da18;
        }
    }
    ctx->pc = 0x59D9B0u;
    // 0x59d9b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59D9B0u;
    {
        const bool branch_taken_0x59d9b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D9B0u;
        // 0x59d9b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d9b0) {
            ctx->pc = 0x59D9C0u;
            goto label_59d9c0;
        }
    }
    ctx->pc = 0x59D9B8u;
    // 0x59d9b8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x59d9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59d9bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x59d9bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59d9c0:
    // 0x59d9c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59D9C0u;
    {
        const bool branch_taken_0x59d9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d9c0) {
            ctx->pc = 0x59D9E0u;
            goto label_59d9e0;
        }
    }
    ctx->pc = 0x59D9C8u;
    // 0x59d9c8: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59D9C8u;
    SET_GPR_U32(ctx, 31, 0x59D9D0u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59D9C8u, 0x59D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D9D0u;
label_59d9d0:
    // 0x59d9d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59D9D0u;
    {
        const bool branch_taken_0x59d9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d9d0) {
            ctx->pc = 0x59D9E0u;
            goto label_59d9e0;
        }
    }
    ctx->pc = 0x59D9D8u;
    // 0x59d9d8: 0xc1677fe  jal         func_59DFF8
    ctx->pc = 0x59D9D8u;
    SET_GPR_U32(ctx, 31, 0x59D9E0u);
    ctx->pc = 0x59D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D9D8u;
    // 0x59d9dc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DFF8u, 0x59D9D8u, 0x59D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D9E0u;
label_59d9e0:
    // 0x59d9e0: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x59D9E0u;
    {
        const bool branch_taken_0x59d9e0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d9e0) {
            ctx->pc = 0x59D9F4u;
            goto label_59d9f4;
        }
    }
    ctx->pc = 0x59D9E8u;
    // 0x59d9e8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59d9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59d9ec: 0xc167250  jal         func_59C940
    ctx->pc = 0x59D9ECu;
    SET_GPR_U32(ctx, 31, 0x59D9F4u);
    ctx->pc = 0x59D9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D9ECu;
    // 0x59d9f0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x59D9ECu, 0x59D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D9F4u;
label_59d9f4:
    // 0x59d9f4: 0xc164b84  jal         func_592E10
    ctx->pc = 0x59D9F4u;
    SET_GPR_U32(ctx, 31, 0x59D9FCu);
    ctx->pc = 0x59D9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D9F4u;
    // 0x59d9f8: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x59D9F4u, 0x59D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D9FCu;
label_59d9fc:
    // 0x59d9fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59d9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59da00: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x59DA00u;
    SET_GPR_U32(ctx, 31, 0x59DA08u);
    ctx->pc = 0x59DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DA00u;
    // 0x59da04: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x59DA00u, 0x59DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DA08u;
label_59da08:
    // 0x59da08: 0xc16738c  jal         func_59CE30
    ctx->pc = 0x59DA08u;
    SET_GPR_U32(ctx, 31, 0x59DA10u);
    ctx->pc = 0x59DA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DA08u;
    // 0x59da0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE30u, 0x59DA08u, 0x59DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DA10u;
label_59da10:
    // 0x59da10: 0xc167878  jal         func_59E1E0
    ctx->pc = 0x59DA10u;
    SET_GPR_U32(ctx, 31, 0x59DA18u);
    ctx->pc = 0x59DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DA10u;
    // 0x59da14: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E1E0u, 0x59DA10u, 0x59DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DA18u;
label_59da18:
    // 0x59da18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59DA18u;
    SET_GPR_U32(ctx, 31, 0x59DA20u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59DA18u, 0x59DA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DA20u;
label_59da20:
    // 0x59da20: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x59DA20u;
    SET_GPR_U32(ctx, 31, 0x59DA28u);
    ctx->pc = 0x59DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DA20u;
    // 0x59da24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x59DA20u, 0x59DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DA28u;
label_59da28:
    // 0x59da28: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59da28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59da2c: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x59DA2Cu;
    {
        const bool branch_taken_0x59da2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x59DA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DA2Cu;
        // 0x59da30: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59da2c) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59DA34u;
    // 0x59da34: 0xc167376  jal         func_59CDD8
    ctx->pc = 0x59DA34u;
    SET_GPR_U32(ctx, 31, 0x59DA3Cu);
    ctx->pc = 0x59CDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CDD8u, 0x59DA34u, 0x59DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DA3Cu;
label_59da3c:
    // 0x59da3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59da3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59da40: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x59DA40u;
    {
        const bool branch_taken_0x59da40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DA40u;
        // 0x59da44: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59da40) {
            ctx->pc = 0x59DA84u;
            goto label_59da84;
        }
    }
    ctx->pc = 0x59DA48u;
    // 0x59da48: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x59da48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x59da4c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x59da4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x59da50: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59DA50u;
    {
        const bool branch_taken_0x59da50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x59da50) {
            ctx->pc = 0x59DA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DA50u;
            // 0x59da54: 0x92070001  lbu         $a3, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DA6Cu;
            goto label_59da6c;
        }
    }
    ctx->pc = 0x59DA58u;
    // 0x59da58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59da58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59da5c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x59da5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59da60: 0xc140c56  jal         func_503158
    ctx->pc = 0x59DA60u;
    SET_GPR_U32(ctx, 31, 0x59DA68u);
    ctx->pc = 0x59DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DA60u;
    // 0x59da64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x59DA60u, 0x59DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DA68u;
label_59da68:
    // 0x59da68: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x59da68u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_59da6c:
    // 0x59da6c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x59da6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x59da70: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x59da70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x59da74: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x59da74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x59da78: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x59da78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59da7c: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x59DA7Cu;
    SET_GPR_U32(ctx, 31, 0x59DA84u);
    ctx->pc = 0x59DA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DA7Cu;
    // 0x59da80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x59DA7Cu, 0x59DA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DA84u;
label_59da84:
    // 0x59da84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59da84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59da88: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x59da88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x59da8c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x59da8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59da90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59DA90u;
    {
        const bool branch_taken_0x59da90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DA90u;
        // 0x59da94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59da90) {
            ctx->pc = 0x59DAA4u;
            goto label_59daa4;
        }
    }
    ctx->pc = 0x59DA98u;
    // 0x59da98: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59da98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59da9c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x59da9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59daa0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59daa0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59daa4:
    // 0x59daa4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x59DAA4u;
    {
        const bool branch_taken_0x59daa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59daa4) {
            ctx->pc = 0x59DAB8u;
            goto label_59dab8;
        }
    }
    ctx->pc = 0x59DAACu;
    // 0x59daac: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59DAACu;
    SET_GPR_U32(ctx, 31, 0x59DAB4u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59DAACu, 0x59DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DAB4u;
label_59dab4:
    // 0x59dab4: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x59dab4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_59dab8:
    // 0x59dab8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59DAB8u;
    {
        const bool branch_taken_0x59dab8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DAB8u;
        // 0x59dabc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dab8) {
            ctx->pc = 0x59DADCu;
            goto label_59dadc;
        }
    }
    ctx->pc = 0x59DAC0u;
    // 0x59dac0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59DAC0u;
    SET_GPR_U32(ctx, 31, 0x59DAC8u);
    ctx->pc = 0x59DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DAC0u;
    // 0x59dac4: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59DAC0u, 0x59DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DAC8u;
label_59dac8:
    // 0x59dac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59dac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dacc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59daccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dad0: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59DAD0u;
    SET_GPR_U32(ctx, 31, 0x59DAD8u);
    ctx->pc = 0x59DAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DAD0u;
    // 0x59dad4: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59DAD0u, 0x59DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DAD8u;
label_59dad8:
    // 0x59dad8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x59dad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_59dadc:
    // 0x59dadc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x59dadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x59dae0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x59dae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59dae4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x59dae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59dae8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x59dae8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59daec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x59daecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59daf0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x59daf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59daf4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x59daf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59daf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x59daf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59dafc: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x59dafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59db00: 0x3e00008  jr          $ra
    ctx->pc = 0x59DB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DB00u;
        // 0x59db04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DB08u;
    // 0x59db08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59db08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59db0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59db0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59db10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59db10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59db14: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59DB14u;
    SET_GPR_U32(ctx, 31, 0x59DB1Cu);
    ctx->pc = 0x59DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB14u;
    // 0x59db18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59DB14u, 0x59DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB1Cu;
label_59db1c:
    // 0x59db1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59db1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59db20: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59db20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59db24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59db24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59db28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59db28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59db2c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x59DB2Cu;
    SET_GPR_U32(ctx, 31, 0x59DB34u);
    ctx->pc = 0x59DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB2Cu;
    // 0x59db30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x59DB2Cu, 0x59DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB34u;
label_59db34:
    // 0x59db34: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x59DB34u;
    {
        const bool branch_taken_0x59db34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59db34) {
            ctx->pc = 0x59DB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DB34u;
            // 0x59db38: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DB48u;
            goto label_59db48;
        }
    }
    ctx->pc = 0x59DB3Cu;
    // 0x59db3c: 0xc167260  jal         func_59C980
    ctx->pc = 0x59DB3Cu;
    SET_GPR_U32(ctx, 31, 0x59DB44u);
    ctx->pc = 0x59DB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB3Cu;
    // 0x59db40: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59DB3Cu, 0x59DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB44u;
label_59db44:
    // 0x59db44: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x59db44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_59db48:
    // 0x59db48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59db48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59db4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59db4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59db50: 0x3e00008  jr          $ra
    ctx->pc = 0x59DB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DB50u;
        // 0x59db54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DB58u;
    // 0x59db58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59db5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59db5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59db60: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59DB60u;
    SET_GPR_U32(ctx, 31, 0x59DB68u);
    ctx->pc = 0x59DB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB60u;
    // 0x59db64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59DB60u, 0x59DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB68u;
label_59db68:
    // 0x59db68: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x59db68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x59db6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59db6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59db70: 0x3e00008  jr          $ra
    ctx->pc = 0x59DB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DB70u;
        // 0x59db74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DB78u;
}
