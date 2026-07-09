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

// Function: sub_002A4368
// Address: 0x2a4368 - 0x2a47c0
void sub_002A4368_0x2a4368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A4368_0x2a4368");
#endif

    switch (ctx->pc) {
        case 0x2a43b0u: goto label_2a43b0;
        case 0x2a43e8u: goto label_2a43e8;
        case 0x2a4408u: goto label_2a4408;
        case 0x2a441cu: goto label_2a441c;
        case 0x2a4450u: goto label_2a4450;
        case 0x2a4488u: goto label_2a4488;
        case 0x2a44ccu: goto label_2a44cc;
        case 0x2a44d4u: goto label_2a44d4;
        case 0x2a4570u: goto label_2a4570;
        case 0x2a45c8u: goto label_2a45c8;
        case 0x2a4600u: goto label_2a4600;
        case 0x2a4620u: goto label_2a4620;
        case 0x2a4644u: goto label_2a4644;
        case 0x2a4658u: goto label_2a4658;
        case 0x2a4668u: goto label_2a4668;
        case 0x2a4678u: goto label_2a4678;
        case 0x2a4688u: goto label_2a4688;
        case 0x2a4698u: goto label_2a4698;
        case 0x2a46a8u: goto label_2a46a8;
        case 0x2a46b8u: goto label_2a46b8;
        case 0x2a46c8u: goto label_2a46c8;
        case 0x2a46dcu: goto label_2a46dc;
        case 0x2a4700u: goto label_2a4700;
        case 0x2a4714u: goto label_2a4714;
        case 0x2a4738u: goto label_2a4738;
        case 0x2a474cu: goto label_2a474c;
        case 0x2a4770u: goto label_2a4770;
        case 0x2a478cu: goto label_2a478c;
        default: break;
    }

    ctx->pc = 0x2a4368u;

label_2a4368:
    // 0x2a4368: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a4368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a436c: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x2a436cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x2a4370: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2a4370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2a4374: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2a4374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2a4378: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a4378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a437c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2a437cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2a4380: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2a4380u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4384: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x2a4384u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a4388: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a4388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a438c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2a438cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2a4390: 0x29603  sra         $s2, $v0, 24
    ctx->pc = 0x2a4390u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a4394: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2a4394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2a4398: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2a4398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2a439c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2a439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2a43a0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2a43a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2a43a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a43a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a43a8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2A43A8u;
    SET_GPR_U32(ctx, 31, 0x2A43B0u);
    ctx->pc = 0x2A43ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A43A8u;
    // 0x2a43ac: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2A43A8u, 0x2A43B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A43B0u;
label_2a43b0:
    // 0x2a43b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2a43b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a43b4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a43b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a43b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a43b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a43bc: 0x24a5d1a0  addiu       $a1, $a1, -0x2E60
    ctx->pc = 0x2a43bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955424));
    // 0x2a43c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a43c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a43c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a43c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a43c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a43c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a43cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a43ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a43d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a43d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a43d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a43d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a43d8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a43d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a43dc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a43dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a43e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A43E0u;
    SET_GPR_U32(ctx, 31, 0x2A43E8u);
    ctx->pc = 0x2A43E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A43E0u;
    // 0x2a43e4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A43E0u, 0x2A43E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A43E8u;
label_2a43e8:
    // 0x2a43e8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2A43E8u;
    {
        const bool branch_taken_0x2a43e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a43e8) {
            ctx->pc = 0x2A4438u;
            goto label_2a4438;
        }
    }
    ctx->pc = 0x2A43F0u;
    // 0x2a43f0: 0x1a400031  blez        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x2A43F0u;
    {
        const bool branch_taken_0x2a43f0 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2A43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A43F0u;
        // 0x2a43f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a43f0) {
            ctx->pc = 0x2A44B8u;
            goto label_2a44b8;
        }
    }
    ctx->pc = 0x2A43F8u;
    // 0x2a43f8: 0x3c160017  lui         $s6, 0x17
    ctx->pc = 0x2a43f8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)23 << 16));
    // 0x2a43fc: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x2a43fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x2a4400: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2a4400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4404: 0x3c140100  lui         $s4, 0x100
    ctx->pc = 0x2a4404u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)256 << 16));
label_2a4408:
    // 0x2a4408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a440c: 0x26c5d208  addiu       $a1, $s6, -0x2DF8
    ctx->pc = 0x2a440cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294955528));
    // 0x2a4410: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a4410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4414u;
    SET_GPR_U32(ctx, 31, 0x2A441Cu);
    ctx->pc = 0x2A4418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4414u;
    // 0x2a4418: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4414u, 0x2A441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A441Cu;
label_2a441c:
    // 0x2a441c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A441Cu;
    {
        const bool branch_taken_0x2a441c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A441Cu;
        // 0x2a4420: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a441c) {
            ctx->pc = 0x2A4438u;
            goto label_2a4438;
        }
    }
    ctx->pc = 0x2A4424u;
    // 0x2a4424: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2a4424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2a4428: 0x2ae03  sra         $s5, $v0, 24
    ctx->pc = 0x2a4428u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a442c: 0x2b2102a  slt         $v0, $s5, $s2
    ctx->pc = 0x2a442cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2a4430: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A4430u;
    {
        const bool branch_taken_0x2a4430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4430u;
        // 0x2a4434: 0x2348821  addu        $s1, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4430) {
            ctx->pc = 0x2A4408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4408;
        }
    }
    ctx->pc = 0x2A4438u;
label_2a4438:
    // 0x2a4438: 0x1a40001f  blez        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A4438u;
    {
        const bool branch_taken_0x2a4438 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2A443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4438u;
        // 0x2a443c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4438) {
            ctx->pc = 0x2A44B8u;
            goto label_2a44b8;
        }
    }
    ctx->pc = 0x2A4440u;
    // 0x2a4440: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x2a4440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a4444: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x2a4444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x2a4448: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a4448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a444c: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x2a444cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
label_2a4450:
    // 0x2a4450: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2a4450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4454: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x2a4454u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x2a4458: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a4458u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a445c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2a445cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2a4460: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x2a4460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2a4464: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2A4464u;
    {
        const bool branch_taken_0x2a4464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4464u;
        // 0x2a4468: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4464) {
            ctx->pc = 0x2A4450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4450;
        }
    }
    ctx->pc = 0x2A446Cu;
    // 0x2a446c: 0x1a400012  blez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A446Cu;
    {
        const bool branch_taken_0x2a446c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2A4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A446Cu;
        // 0x2a4470: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a446c) {
            ctx->pc = 0x2A44B8u;
            goto label_2a44b8;
        }
    }
    ctx->pc = 0x2A4474u;
    // 0x2a4474: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2a4474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4478: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x2a4478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x2a447c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a447cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4480: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x2a4480u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x2a4484: 0x0  nop
    ctx->pc = 0x2a4484u;
    // NOP
label_2a4488:
    // 0x2a4488: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x2a4488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2a448c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A448Cu;
    {
        const bool branch_taken_0x2a448c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A448Cu;
        // 0x2a4490: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a448c) {
            ctx->pc = 0x2A44A0u;
            goto label_2a44a0;
        }
    }
    ctx->pc = 0x2A4494u;
    // 0x2a4494: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2a4494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a4498: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2a4498u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2a449c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2a449cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2a44a0:
    // 0x2a44a0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2a44a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2a44a4: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a44a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a44a8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2a44a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2a44ac: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x2a44acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2a44b0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A44B0u;
    {
        const bool branch_taken_0x2a44b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A44B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A44B0u;
        // 0x2a44b4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a44b0) {
            ctx->pc = 0x2A4488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4488;
        }
    }
    ctx->pc = 0x2A44B8u;
label_2a44b8:
    // 0x2a44b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a44b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a44bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A44BCu;
    {
        const bool branch_taken_0x2a44bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a44bc) {
            ctx->pc = 0x2A44CCu;
            goto label_2a44cc;
        }
    }
    ctx->pc = 0x2A44C4u;
    // 0x2a44c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A44C4u;
    SET_GPR_U32(ctx, 31, 0x2A44CCu);
    ctx->pc = 0x2A44C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A44C4u;
    // 0x2a44c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A44C4u, 0x2A44CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A44CCu;
label_2a44cc:
    // 0x2a44cc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2A44CCu;
    SET_GPR_U32(ctx, 31, 0x2A44D4u);
    ctx->pc = 0x2A44D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A44CCu;
    // 0x2a44d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2A44CCu, 0x2A44D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A44D4u;
label_2a44d4:
    // 0x2a44d4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a44d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a44d8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2a44d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a44dc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2a44dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a44e0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2a44e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a44e4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2a44e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a44e8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2a44e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a44ec: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2a44ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a44f0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2a44f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a44f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a44f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a44f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A44F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A44F8u;
        // 0x2a44fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A44F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4500u;
    // 0x2a4500: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2a4500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2a4504: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a4504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a4508: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2a4508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x2a450c: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x2a450cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a4510: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2a4510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2a4514: 0x2444d2e8  addiu       $a0, $v0, -0x2D18
    ctx->pc = 0x2a4514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955752));
    // 0x2a4518: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2a4518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2a451c: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x2a451cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x2a4520: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2a4520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2a4524: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2a4524u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4528: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2a4528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2a452c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2a452cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4530: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x2a4530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x2a4534: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2a4534u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4538: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2a4538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2a453c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2a453cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4540: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2a4540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2a4544: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x2a4544u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4548: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2a4548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2a454c: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x2a454cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4550: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2a4550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2a4554: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x2a4554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    // 0x2a4558: 0xafa90064  sw          $t1, 0x64($sp)
    ctx->pc = 0x2a4558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 9));
    // 0x2a455c: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x2a455cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
    // 0x2a4560: 0x8fb20118  lw          $s2, 0x118($sp)
    ctx->pc = 0x2a4560u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x2a4564: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2A4564u;
    {
        const bool branch_taken_0x2a4564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4564u;
        // 0x2a4568: 0x8f91fd7c  lw          $s1, -0x284($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4564) {
            ctx->pc = 0x2A45C4u;
            goto label_2a45c4;
        }
    }
    ctx->pc = 0x2A456Cu;
    // 0x2a456c: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x2a456cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_2a4570:
    // 0x2a4570: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x2a4570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2a4574: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x2a4574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2a4578: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x2a4578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2a457c: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x2a457cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2a4580: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x2a4580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x2a4584: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x2a4584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x2a4588: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x2a4588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2a458c: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x2a458cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2a4590: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x2a4590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4594: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x2a4594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a4598: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x2a4598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a459c: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x2a459cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a45a0: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x2a45a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a45a4: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x2a45a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a45a8: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x2a45a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a45ac: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x2a45acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a45b0: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x2a45b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x2a45b4: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2A45B4u;
    {
        const bool branch_taken_0x2a45b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A45B4u;
        // 0x2a45b8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a45b4) {
            ctx->pc = 0x2A4570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4570;
        }
    }
    ctx->pc = 0x2A45BCu;
    // 0x2a45bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2A45BCu;
    {
        const bool branch_taken_0x2a45bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a45bc) {
            ctx->pc = 0x2A45F4u;
            goto label_2a45f4;
        }
    }
    ctx->pc = 0x2A45C4u;
label_2a45c4:
    // 0x2a45c4: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x2a45c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_2a45c8:
    // 0x2a45c8: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x2a45c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a45cc: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x2a45ccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2a45d0: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x2a45d0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2a45d4: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x2a45d4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2a45d8: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x2a45d8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x2a45dc: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x2a45dcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x2a45e0: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x2a45e0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x2a45e4: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x2a45e4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x2a45e8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x2a45e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x2a45ec: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2A45ECu;
    {
        const bool branch_taken_0x2a45ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A45F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A45ECu;
        // 0x2a45f0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a45ec) {
            ctx->pc = 0x2A45C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a45c8;
        }
    }
    ctx->pc = 0x2A45F4u;
label_2a45f4:
    // 0x2a45f4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2a45f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a45f8: 0xc0a91f0  jal         func_2A47C0
    ctx->pc = 0x2A45F8u;
    SET_GPR_U32(ctx, 31, 0x2A4600u);
    ctx->pc = 0x2A45FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A45F8u;
    // 0x2a45fc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A47C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A47C0u, 0x2A45F8u, 0x2A4600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4600u;
label_2a4600:
    // 0x2a4600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a4600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4604: 0x8f82fd80  lw          $v0, -0x280($gp)
    ctx->pc = 0x2a4604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966656)));
    // 0x2a4608: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A4608u;
    {
        const bool branch_taken_0x2a4608 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4608u;
        // 0x2a460c: 0x8f82fd84  lw          $v0, -0x27C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4608) {
            ctx->pc = 0x2A4618u;
            goto label_2a4618;
        }
    }
    ctx->pc = 0x2A4610u;
    // 0x2a4610: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4610u;
    {
        const bool branch_taken_0x2a4610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A4614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4610u;
        // 0x2a4614: 0x3c080091  lui         $t0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4610) {
            ctx->pc = 0x2A462Cu;
            goto label_2a462c;
        }
    }
    ctx->pc = 0x2A4618u;
label_2a4618:
    // 0x2a4618: 0xc0a903c  jal         func_2A40F0
    ctx->pc = 0x2A4618u;
    SET_GPR_U32(ctx, 31, 0x2A4620u);
    ctx->pc = 0x2A461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4618u;
    // 0x2a461c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A40F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A40F0u, 0x2A4618u, 0x2A4620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4620u;
label_2a4620:
    // 0x2a4620: 0xaf90fd84  sw          $s0, -0x27C($gp)
    ctx->pc = 0x2a4620u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966660), GPR_U32(ctx, 16));
    // 0x2a4624: 0xaf91fd80  sw          $s1, -0x280($gp)
    ctx->pc = 0x2a4624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966656), GPR_U32(ctx, 17));
    // 0x2a4628: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x2a4628u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_2a462c:
    // 0x2a462c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a462cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4630: 0x2510d500  addiu       $s0, $t0, -0x2B00
    ctx->pc = 0x2a4630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956288));
    // 0x2a4634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a4634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4638: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2a4638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a463c: 0xc0a90da  jal         func_2A4368
    ctx->pc = 0x2A463Cu;
    SET_GPR_U32(ctx, 31, 0x2A4644u);
    ctx->pc = 0x2A4640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A463Cu;
    // 0x2a4640: 0x2411001f  addiu       $s1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4368u;
    goto label_2a4368;
    ctx->pc = 0x2A4644u;
label_2a4644:
    // 0x2a4644: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a4644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a4648: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a464c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a464cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4650: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4650u;
    SET_GPR_U32(ctx, 31, 0x2A4658u);
    ctx->pc = 0x2A4654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4650u;
    // 0x2a4654: 0x2445d330  addiu       $a1, $v0, -0x2CD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4650u, 0x2A4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4658u;
label_2a4658:
    // 0x2a4658: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a465c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a465cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4660: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4660u;
    SET_GPR_U32(ctx, 31, 0x2A4668u);
    ctx->pc = 0x2A4664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4660u;
    // 0x2a4664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4660u, 0x2A4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4668u;
label_2a4668:
    // 0x2a4668: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a466c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a466cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4670: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4670u;
    SET_GPR_U32(ctx, 31, 0x2A4678u);
    ctx->pc = 0x2A4674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4670u;
    // 0x2a4674: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4670u, 0x2A4678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4678u;
label_2a4678:
    // 0x2a4678: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2a4678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a467c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a467cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4680: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4680u;
    SET_GPR_U32(ctx, 31, 0x2A4688u);
    ctx->pc = 0x2A4684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4680u;
    // 0x2a4684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4680u, 0x2A4688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4688u;
label_2a4688:
    // 0x2a4688: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x2a4688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2a468c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a468cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4690: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4690u;
    SET_GPR_U32(ctx, 31, 0x2A4698u);
    ctx->pc = 0x2A4694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4690u;
    // 0x2a4694: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4690u, 0x2A4698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4698u;
label_2a4698:
    // 0x2a4698: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a469c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a469cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a46a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A46A0u;
    SET_GPR_U32(ctx, 31, 0x2A46A8u);
    ctx->pc = 0x2A46A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A46A0u;
    // 0x2a46a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A46A0u, 0x2A46A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A46A8u;
label_2a46a8:
    // 0x2a46a8: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x2a46a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2a46ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a46acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a46b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A46B0u;
    SET_GPR_U32(ctx, 31, 0x2A46B8u);
    ctx->pc = 0x2A46B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A46B0u;
    // 0x2a46b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A46B0u, 0x2A46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A46B8u;
label_2a46b8:
    // 0x2a46b8: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x2a46b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a46bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a46bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a46c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A46C0u;
    SET_GPR_U32(ctx, 31, 0x2A46C8u);
    ctx->pc = 0x2A46C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A46C0u;
    // 0x2a46c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A46C0u, 0x2A46C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A46C8u;
label_2a46c8:
    // 0x2a46c8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2a46c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a46cc: 0x10b1000c  beq         $a1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x2A46CCu;
    {
        const bool branch_taken_0x2a46cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x2A46D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A46CCu;
        // 0x2a46d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a46cc) {
            ctx->pc = 0x2A4700u;
            goto label_2a4700;
        }
    }
    ctx->pc = 0x2A46D4u;
    // 0x2a46d4: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x2A46D4u;
    SET_GPR_U32(ctx, 31, 0x2A46DCu);
    ctx->pc = 0x2A46D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A46D4u;
    // 0x2a46d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x2A46D4u, 0x2A46DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A46DCu;
label_2a46dc:
    // 0x2a46dc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2a46dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a46e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2a46e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2a46e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a46e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a46e8: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x2a46e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x2a46ec: 0x24c6d6a0  addiu       $a2, $a2, -0x2960
    ctx->pc = 0x2a46ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956704));
    // 0x2a46f0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2a46f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a46f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a46f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a46f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A46F8u;
    SET_GPR_U32(ctx, 31, 0x2A4700u);
    ctx->pc = 0x2A46FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A46F8u;
    // 0x2a46fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A46F8u, 0x2A4700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4700u;
label_2a4700:
    // 0x2a4700: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2a4700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a4704: 0x10b1000c  beq         $a1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x2A4704u;
    {
        const bool branch_taken_0x2a4704 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x2A4708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4704u;
        // 0x2a4708: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4704) {
            ctx->pc = 0x2A4738u;
            goto label_2a4738;
        }
    }
    ctx->pc = 0x2A470Cu;
    // 0x2a470c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x2A470Cu;
    SET_GPR_U32(ctx, 31, 0x2A4714u);
    ctx->pc = 0x2A4710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A470Cu;
    // 0x2a4710: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x2A470Cu, 0x2A4714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4714u;
label_2a4714:
    // 0x2a4714: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2a4714u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2a4718: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2a4718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2a471c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a471cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a4720: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x2a4720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x2a4724: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2a4724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a4728: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2a4728u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a472c: 0x24c6d6a8  addiu       $a2, $a2, -0x2958
    ctx->pc = 0x2a472cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956712));
    // 0x2a4730: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4730u;
    SET_GPR_U32(ctx, 31, 0x2A4738u);
    ctx->pc = 0x2A4734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4730u;
    // 0x2a4734: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4730u, 0x2A4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4738u;
label_2a4738:
    // 0x2a4738: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2a4738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2a473c: 0x10b1000c  beq         $a1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x2A473Cu;
    {
        const bool branch_taken_0x2a473c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x2A4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A473Cu;
        // 0x2a4740: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a473c) {
            ctx->pc = 0x2A4770u;
            goto label_2a4770;
        }
    }
    ctx->pc = 0x2A4744u;
    // 0x2a4744: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x2A4744u;
    SET_GPR_U32(ctx, 31, 0x2A474Cu);
    ctx->pc = 0x2A4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4744u;
    // 0x2a4748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x2A4744u, 0x2A474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A474Cu;
label_2a474c:
    // 0x2a474c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2a474cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2a4750: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2a4750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2a4754: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a4754u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a4758: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x2a4758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x2a475c: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x2a475cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2a4760: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2a4760u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a4764: 0x24c6d6b0  addiu       $a2, $a2, -0x2950
    ctx->pc = 0x2a4764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956720));
    // 0x2a4768: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4768u;
    SET_GPR_U32(ctx, 31, 0x2A4770u);
    ctx->pc = 0x2A476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4768u;
    // 0x2a476c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4768u, 0x2A4770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4770u;
label_2a4770:
    // 0x2a4770: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4770u;
    {
        const bool branch_taken_0x2a4770 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4770u;
        // 0x2a4774: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4770) {
            ctx->pc = 0x2A4790u;
            goto label_2a4790;
        }
    }
    ctx->pc = 0x2A4778u;
    // 0x2a4778: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a477c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a477cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4780: 0x24a5d340  addiu       $a1, $a1, -0x2CC0
    ctx->pc = 0x2a4780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955840));
    // 0x2a4784: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4784u;
    SET_GPR_U32(ctx, 31, 0x2A478Cu);
    ctx->pc = 0x2A4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4784u;
    // 0x2a4788: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4784u, 0x2A478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A478Cu;
label_2a478c:
    // 0x2a478c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2a478cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2a4790:
    // 0x2a4790: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2a4790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a4794: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2a4794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a4798: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2a4798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a479c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2a479cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a47a0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2a47a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a47a4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x2a47a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a47a8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x2a47a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a47ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2a47acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a47b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2a47b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a47b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A47B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A47B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A47B4u;
        // 0x2a47b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A47B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A47BCu;
    // 0x2a47bc: 0x0  nop
    ctx->pc = 0x2a47bcu;
    // NOP
}
