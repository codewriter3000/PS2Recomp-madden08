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

// Function: sub_002C7328
// Address: 0x2c7328 - 0x2c75a0
void sub_002C7328_0x2c7328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7328_0x2c7328");
#endif

    switch (ctx->pc) {
        case 0x2c7368u: goto label_2c7368;
        case 0x2c737cu: goto label_2c737c;
        case 0x2c7398u: goto label_2c7398;
        case 0x2c73a8u: goto label_2c73a8;
        case 0x2c73c0u: goto label_2c73c0;
        case 0x2c73f8u: goto label_2c73f8;
        case 0x2c7410u: goto label_2c7410;
        case 0x2c742cu: goto label_2c742c;
        case 0x2c7434u: goto label_2c7434;
        case 0x2c743cu: goto label_2c743c;
        case 0x2c7454u: goto label_2c7454;
        case 0x2c747cu: goto label_2c747c;
        case 0x2c74c4u: goto label_2c74c4;
        case 0x2c74d4u: goto label_2c74d4;
        case 0x2c7514u: goto label_2c7514;
        case 0x2c7520u: goto label_2c7520;
        case 0x2c7528u: goto label_2c7528;
        case 0x2c7530u: goto label_2c7530;
        case 0x2c7538u: goto label_2c7538;
        case 0x2c756cu: goto label_2c756c;
        default: break;
    }

    ctx->pc = 0x2c7328u;

    // 0x2c7328: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2c7328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2c732c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c732cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7330: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2c7330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2c7334: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2c7334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c7338: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2c7338u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c733c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2c733cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2c7340: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2c7340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2c7344: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2c7344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2c7348: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2c7348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2c734c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2c734cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2c7350: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2c7350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2c7354: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2c7354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2c7358: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2c7358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x2c735c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c735cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c7360: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2C7360u;
    SET_GPR_U32(ctx, 31, 0x2C7368u);
    ctx->pc = 0x2C7364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7360u;
    // 0x2c7364: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2C7360u, 0x2C7368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7368u;
label_2c7368:
    // 0x2c7368: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x2c7368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x2c736c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x2c736cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x2c7370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c7370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7374: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2C7374u;
    SET_GPR_U32(ctx, 31, 0x2C737Cu);
    ctx->pc = 0x2C7378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7374u;
    // 0x2c7378: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2C7374u, 0x2C737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C737Cu;
label_2c737c:
    // 0x2c737c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C737Cu;
    {
        const bool branch_taken_0x2c737c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C737Cu;
        // 0x2c7380: 0x3c054c4f  lui         $a1, 0x4C4F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c737c) {
            ctx->pc = 0x2C7398u;
            goto label_2c7398;
        }
    }
    ctx->pc = 0x2C7384u;
    // 0x2c7384: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c7384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c7388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c738c: 0x34a54752  ori         $a1, $a1, 0x4752
    ctx->pc = 0x2c738cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    // 0x2c7390: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2C7390u;
    SET_GPR_U32(ctx, 31, 0x2C7398u);
    ctx->pc = 0x2C7394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7390u;
    // 0x2c7394: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2C7390u, 0x2C7398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7398u;
label_2c7398:
    // 0x2c7398: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c7398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c739c: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x2c739cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2c73a0: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x2c73a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c73a4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c73a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2c73a8:
    // 0x2c73a8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2c73a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2c73ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c73acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c73b0: 0x24455f90  addiu       $a1, $v0, 0x5F90
    ctx->pc = 0x2c73b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24464));
    // 0x2c73b4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2c73b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c73b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C73B8u;
    SET_GPR_U32(ctx, 31, 0x2C73C0u);
    ctx->pc = 0x2C73BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C73B8u;
    // 0x2c73bc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C73B8u, 0x2C73C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C73C0u;
label_2c73c0:
    // 0x2c73c0: 0x26160001  addiu       $s6, $s0, 0x1
    ctx->pc = 0x2c73c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c73c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c73c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c73c8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2c73c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2c73cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2c73ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2c73d0: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x2c73d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x2c73d4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2c73d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x2c73d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c73d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c73dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c73dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c73e0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2c73e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2c73e4: 0x24455fc8  addiu       $a1, $v0, 0x5FC8
    ctx->pc = 0x2c73e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24520));
    // 0x2c73e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c73e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c73ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2c73ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c73f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C73F0u;
    SET_GPR_U32(ctx, 31, 0x2C73F8u);
    ctx->pc = 0x2C73F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C73F0u;
    // 0x2c73f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C73F0u, 0x2C73F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C73F8u;
label_2c73f8:
    // 0x2c73f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c73f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c73fc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2c73fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7400: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C7400u;
    {
        const bool branch_taken_0x2c7400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7400u;
        // 0x2c7404: 0x10a880  sll         $s5, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7400) {
            ctx->pc = 0x2C7468u;
            goto label_2c7468;
        }
    }
    ctx->pc = 0x2C7408u;
    // 0x2c7408: 0x3c140017  lui         $s4, 0x17
    ctx->pc = 0x2c7408u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)23 << 16));
    // 0x2c740c: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2c740cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
label_2c7410:
    // 0x2c7410: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x2c7410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2c7414: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2c7414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2c7418: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2c7418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2c741c: 0x26856018  addiu       $a1, $s4, 0x6018
    ctx->pc = 0x2c741cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24600));
    // 0x2c7420: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c7420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C7424u;
    SET_GPR_U32(ctx, 31, 0x2C742Cu);
    ctx->pc = 0x2C7428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7424u;
    // 0x2c7428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C7424u, 0x2C742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C742Cu;
label_2c742c:
    // 0x2c742c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2C742Cu;
    SET_GPR_U32(ctx, 31, 0x2C7434u);
    ctx->pc = 0x2C7430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C742Cu;
    // 0x2c7430: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2C742Cu, 0x2C7434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7434u;
label_2c7434:
    // 0x2c7434: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2C7434u;
    SET_GPR_U32(ctx, 31, 0x2C743Cu);
    ctx->pc = 0x2C7438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7434u;
    // 0x2c7438: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2C7434u, 0x2C743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C743Cu;
label_2c743c:
    // 0x2c743c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x2c743cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2c7440: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c7440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c7444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7448: 0x26056038  addiu       $a1, $s0, 0x6038
    ctx->pc = 0x2c7448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24632));
    // 0x2c744c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C744Cu;
    SET_GPR_U32(ctx, 31, 0x2C7454u);
    ctx->pc = 0x2C7450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C744Cu;
    // 0x2c7450: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C744Cu, 0x2C7454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7454u;
label_2c7454:
    // 0x2c7454: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x2c7454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2c7458: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2c7458u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c745c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x2c745cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2c7460: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2C7460u;
    {
        const bool branch_taken_0x2c7460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7460u;
        // 0x2c7464: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7460) {
            ctx->pc = 0x2C7410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c7410;
        }
    }
    ctx->pc = 0x2C7468u;
label_2c7468:
    // 0x2c7468: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2c7468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c746c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C746Cu;
    {
        const bool branch_taken_0x2c746c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C746Cu;
        // 0x2c7470: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c746c) {
            ctx->pc = 0x2C7480u;
            goto label_2c7480;
        }
    }
    ctx->pc = 0x2C7474u;
    // 0x2c7474: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2C7474u;
    SET_GPR_U32(ctx, 31, 0x2C747Cu);
    ctx->pc = 0x2C7478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7474u;
    // 0x2c7478: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2C7474u, 0x2C747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C747Cu;
label_2c747c:
    // 0x2c747c: 0x8fb00020  lw          $s0, 0x20($sp)
    ctx->pc = 0x2c747cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2c7480:
    // 0x2c7480: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2C7480u;
    {
        const bool branch_taken_0x2c7480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7480u;
        // 0x2c7484: 0x2b71021  addu        $v0, $s5, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7480) {
            ctx->pc = 0x2C7540u;
            goto label_2c7540;
        }
    }
    ctx->pc = 0x2C7488u;
    // 0x2c7488: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C7488u;
    {
        const bool branch_taken_0x2c7488 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x2C748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7488u;
        // 0x2c748c: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7488) {
            ctx->pc = 0x2C74A4u;
            goto label_2c74a4;
        }
    }
    ctx->pc = 0x2C7490u;
    // 0x2c7490: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x2c7490u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c7494: 0x0  nop
    ctx->pc = 0x2c7494u;
    // NOP
    // 0x2c7498: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2c7498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2c749c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C749Cu;
    {
        const bool branch_taken_0x2c749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c749c) {
            ctx->pc = 0x2C74BCu;
            goto label_2c74bc;
        }
    }
    ctx->pc = 0x2C74A4u;
label_2c74a4:
    // 0x2c74a4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2c74a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2c74a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2c74a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2c74ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c74acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c74b0: 0x0  nop
    ctx->pc = 0x2c74b0u;
    // NOP
    // 0x2c74b4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2c74b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2c74b8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2c74b8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2c74bc:
    // 0x2c74bc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x2C74BCu;
    SET_GPR_U32(ctx, 31, 0x2C74C4u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2C74BCu, 0x2C74C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C74C4u;
label_2c74c4:
    // 0x2c74c4: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x2c74c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x2c74c8: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x2c74c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x2c74cc: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x2C74CCu;
    SET_GPR_U32(ctx, 31, 0x2C74D4u);
    ctx->pc = 0x2C74D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C74CCu;
    // 0x2c74d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x2C74CCu, 0x2C74D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C74D4u;
label_2c74d4:
    // 0x2c74d4: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C74D4u;
    {
        const bool branch_taken_0x2c74d4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2C74D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C74D4u;
        // 0x2c74d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c74d4) {
            ctx->pc = 0x2C74F0u;
            goto label_2c74f0;
        }
    }
    ctx->pc = 0x2C74DCu;
    // 0x2c74dc: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x2c74dcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c74e0: 0x0  nop
    ctx->pc = 0x2c74e0u;
    // NOP
    // 0x2c74e4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2c74e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2c74e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C74E8u;
    {
        const bool branch_taken_0x2c74e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c74e8) {
            ctx->pc = 0x2C750Cu;
            goto label_2c750c;
        }
    }
    ctx->pc = 0x2C74F0u;
label_2c74f0:
    // 0x2c74f0: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x2c74f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x2c74f4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x2c74f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2c74f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2c74f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2c74fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c74fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c7500: 0x0  nop
    ctx->pc = 0x2c7500u;
    // NOP
    // 0x2c7504: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2c7504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2c7508: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2c7508u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2c750c:
    // 0x2c750c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x2C750Cu;
    SET_GPR_U32(ctx, 31, 0x2C7514u);
    ctx->pc = 0x2C7510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C750Cu;
    // 0x2c7510: 0x2b78021  addu        $s0, $s5, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2C750Cu, 0x2C7514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7514u;
label_2c7514:
    // 0x2c7514: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c7514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7518: 0xc1e0dc6  jal         func_783718
    ctx->pc = 0x2C7518u;
    SET_GPR_U32(ctx, 31, 0x2C7520u);
    ctx->pc = 0x2C751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7518u;
    // 0x2c751c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783718u, 0x2C7518u, 0x2C7520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7520u;
label_2c7520:
    // 0x2c7520: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x2C7520u;
    SET_GPR_U32(ctx, 31, 0x2C7528u);
    ctx->pc = 0x2C7524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7520u;
    // 0x2c7524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x2C7520u, 0x2C7528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7528u;
label_2c7528:
    // 0x2c7528: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x2C7528u;
    SET_GPR_U32(ctx, 31, 0x2C7530u);
    ctx->pc = 0x2C752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7528u;
    // 0x2c752c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x2C7528u, 0x2C7530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7530u;
label_2c7530:
    // 0x2c7530: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x2C7530u;
    SET_GPR_U32(ctx, 31, 0x2C7538u);
    ctx->pc = 0x2C7534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7530u;
    // 0x2c7534: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x2C7530u, 0x2C7538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7538u;
label_2c7538:
    // 0x2c7538: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C7538u;
    {
        const bool branch_taken_0x2c7538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7538u;
        // 0x2c753c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7538) {
            ctx->pc = 0x2C7544u;
            goto label_2c7544;
        }
    }
    ctx->pc = 0x2C7540u;
label_2c7540:
    // 0x2c7540: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2c7540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2c7544:
    // 0x2c7544: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x2c7544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7548: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x2c7548u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2c754c: 0x1440ff96  bnez        $v0, . + 4 + (-0x6A << 2)
    ctx->pc = 0x2C754Cu;
    {
        const bool branch_taken_0x2c754c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C754Cu;
        // 0x2c7550: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c754c) {
            ctx->pc = 0x2C73A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c73a8;
        }
    }
    ctx->pc = 0x2C7554u;
    // 0x2c7554: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x2c7554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2c7558: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C7558u;
    {
        const bool branch_taken_0x2c7558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7558u;
        // 0x2c755c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7558) {
            ctx->pc = 0x2C756Cu;
            goto label_2c756c;
        }
    }
    ctx->pc = 0x2C7560u;
    // 0x2c7560: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x2c7560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x2c7564: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2C7564u;
    SET_GPR_U32(ctx, 31, 0x2C756Cu);
    ctx->pc = 0x2C7568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7564u;
    // 0x2c7568: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2C7564u, 0x2C756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C756Cu;
label_2c756c:
    // 0x2c756c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2c756cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2c7570: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2c7570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2c7574: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2c7574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c7578: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2c7578u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c757c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2c757cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c7580: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2c7580u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c7584: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2c7584u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c7588: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2c7588u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c758c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x2c758cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c7590: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c7590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c7594: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7594u;
        // 0x2c7598: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C759Cu;
    // 0x2c759c: 0x0  nop
    ctx->pc = 0x2c759cu;
    // NOP
}
