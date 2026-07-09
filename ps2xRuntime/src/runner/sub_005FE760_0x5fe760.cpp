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

// Function: sub_005FE760
// Address: 0x5fe760 - 0x5fe908
void sub_005FE760_0x5fe760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FE760_0x5fe760");
#endif

    switch (ctx->pc) {
        case 0x5fe794u: goto label_5fe794;
        case 0x5fe7a0u: goto label_5fe7a0;
        case 0x5fe7b8u: goto label_5fe7b8;
        case 0x5fe7d0u: goto label_5fe7d0;
        case 0x5fe800u: goto label_5fe800;
        case 0x5fe818u: goto label_5fe818;
        case 0x5fe830u: goto label_5fe830;
        case 0x5fe860u: goto label_5fe860;
        case 0x5fe878u: goto label_5fe878;
        case 0x5fe890u: goto label_5fe890;
        case 0x5fe8d8u: goto label_5fe8d8;
        default: break;
    }

    ctx->pc = 0x5fe760u;

    // 0x5fe760: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5fe760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5fe764: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5fe764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5fe768: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5fe768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5fe76c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5fe76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5fe770: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5fe770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe774: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5fe774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5fe778: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x5fe778u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fe77c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5fe77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5fe780: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5fe780u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe784: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5fe784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5fe788: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5fe788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5fe78c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FE78Cu;
    SET_GPR_U32(ctx, 31, 0x5FE794u);
    ctx->pc = 0x5FE790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE78Cu;
    // 0x5fe790: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FE78Cu, 0x5FE794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE794u;
label_5fe794:
    // 0x5fe794: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5fe794u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5fe798: 0xc17f9b4  jal         func_5FE6D0
    ctx->pc = 0x5FE798u;
    SET_GPR_U32(ctx, 31, 0x5FE7A0u);
    ctx->pc = 0x5FE79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE798u;
    // 0x5fe79c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE6D0u, 0x5FE798u, 0x5FE7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE7A0u;
label_5fe7a0:
    // 0x5fe7a0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5FE7A0u;
    {
        const bool branch_taken_0x5fe7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE7A0u;
        // 0x5fe7a4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe7a0) {
            ctx->pc = 0x5FE7F8u;
            goto label_5fe7f8;
        }
    }
    ctx->pc = 0x5FE7A8u;
    // 0x5fe7a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5fe7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe7ac: 0x24548670  addiu       $s4, $v0, -0x7990
    ctx->pc = 0x5fe7acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936176));
    // 0x5fe7b0: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x5fe7b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fe7b4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5fe7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5fe7b8:
    // 0x5fe7b8: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x5fe7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5fe7bc: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5fe7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5fe7c0: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x5fe7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5fe7c4: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x5fe7c4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5fe7c8: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5FE7C8u;
    SET_GPR_U32(ctx, 31, 0x5FE7D0u);
    ctx->pc = 0x5FE7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE7C8u;
    // 0x5fe7cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5FE7C8u, 0x5FE7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE7D0u;
label_5fe7d0:
    // 0x5fe7d0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5fe7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5fe7d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fe7d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe7d8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5fe7d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5fe7dc: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x5fe7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5fe7e0: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5FE7E0u;
    {
        const bool branch_taken_0x5fe7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE7E0u;
        // 0x5fe7e4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe7e0) {
            ctx->pc = 0x5FE8B4u;
            goto label_5fe8b4;
        }
    }
    ctx->pc = 0x5FE7E8u;
    // 0x5fe7e8: 0x1253fff3  beq         $s2, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x5FE7E8u;
    {
        const bool branch_taken_0x5fe7e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x5FE7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE7E8u;
        // 0x5fe7ec: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe7e8) {
            ctx->pc = 0x5FE7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fe7b8;
        }
    }
    ctx->pc = 0x5FE7F0u;
    // 0x5fe7f0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5FE7F0u;
    {
        const bool branch_taken_0x5fe7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE7F0u;
        // 0x5fe7f4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe7f0) {
            ctx->pc = 0x5FE8B4u;
            goto label_5fe8b4;
        }
    }
    ctx->pc = 0x5FE7F8u;
label_5fe7f8:
    // 0x5fe7f8: 0xc17f9c2  jal         func_5FE708
    ctx->pc = 0x5FE7F8u;
    SET_GPR_U32(ctx, 31, 0x5FE800u);
    ctx->pc = 0x5FE7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE7F8u;
    // 0x5fe7fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE708u, 0x5FE7F8u, 0x5FE800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE800u;
label_5fe800:
    // 0x5fe800: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5FE800u;
    {
        const bool branch_taken_0x5fe800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE800u;
        // 0x5fe804: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe800) {
            ctx->pc = 0x5FE858u;
            goto label_5fe858;
        }
    }
    ctx->pc = 0x5FE808u;
    // 0x5fe808: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5fe808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe80c: 0x24548688  addiu       $s4, $v0, -0x7978
    ctx->pc = 0x5fe80cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x5fe810: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x5fe810u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fe814: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5fe814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5fe818:
    // 0x5fe818: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x5fe818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5fe81c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5fe81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5fe820: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x5fe820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5fe824: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x5fe824u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5fe828: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5FE828u;
    SET_GPR_U32(ctx, 31, 0x5FE830u);
    ctx->pc = 0x5FE82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE828u;
    // 0x5fe82c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5FE828u, 0x5FE830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE830u;
label_5fe830:
    // 0x5fe830: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5fe830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5fe834: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fe834u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe838: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5fe838u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5fe83c: 0x2e02000e  sltiu       $v0, $s0, 0xE
    ctx->pc = 0x5fe83cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5fe840: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5FE840u;
    {
        const bool branch_taken_0x5fe840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE840u;
        // 0x5fe844: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe840) {
            ctx->pc = 0x5FE8B4u;
            goto label_5fe8b4;
        }
    }
    ctx->pc = 0x5FE848u;
    // 0x5fe848: 0x1253fff3  beq         $s2, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x5FE848u;
    {
        const bool branch_taken_0x5fe848 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x5FE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE848u;
        // 0x5fe84c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe848) {
            ctx->pc = 0x5FE818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fe818;
        }
    }
    ctx->pc = 0x5FE850u;
    // 0x5fe850: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5FE850u;
    {
        const bool branch_taken_0x5fe850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE850u;
        // 0x5fe854: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe850) {
            ctx->pc = 0x5FE8B4u;
            goto label_5fe8b4;
        }
    }
    ctx->pc = 0x5FE858u;
label_5fe858:
    // 0x5fe858: 0xc17f9d0  jal         func_5FE740
    ctx->pc = 0x5FE858u;
    SET_GPR_U32(ctx, 31, 0x5FE860u);
    ctx->pc = 0x5FE85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE858u;
    // 0x5fe85c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE740u, 0x5FE858u, 0x5FE860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE860u;
label_5fe860:
    // 0x5fe860: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5FE860u;
    {
        const bool branch_taken_0x5fe860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE860u;
        // 0x5fe864: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe860) {
            ctx->pc = 0x5FE8B0u;
            goto label_5fe8b0;
        }
    }
    ctx->pc = 0x5FE868u;
    // 0x5fe868: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5fe868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe86c: 0x245486c0  addiu       $s4, $v0, -0x7940
    ctx->pc = 0x5fe86cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936256));
    // 0x5fe870: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x5fe870u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fe874: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5fe874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5fe878:
    // 0x5fe878: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x5fe878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5fe87c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5fe87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5fe880: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x5fe880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5fe884: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x5fe884u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5fe888: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5FE888u;
    SET_GPR_U32(ctx, 31, 0x5FE890u);
    ctx->pc = 0x5FE88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE888u;
    // 0x5fe88c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5FE888u, 0x5FE890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE890u;
label_5fe890:
    // 0x5fe890: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5fe890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5fe894: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fe894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe898: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5fe898u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5fe89c: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x5fe89cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5fe8a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FE8A0u;
    {
        const bool branch_taken_0x5fe8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE8A0u;
        // 0x5fe8a4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe8a0) {
            ctx->pc = 0x5FE8B4u;
            goto label_5fe8b4;
        }
    }
    ctx->pc = 0x5FE8A8u;
    // 0x5fe8a8: 0x1253fff3  beq         $s2, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x5FE8A8u;
    {
        const bool branch_taken_0x5fe8a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x5FE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE8A8u;
        // 0x5fe8ac: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe8a8) {
            ctx->pc = 0x5FE878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fe878;
        }
    }
    ctx->pc = 0x5FE8B0u;
label_5fe8b0:
    // 0x5fe8b0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5fe8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5fe8b4:
    // 0x5fe8b4: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5FE8B4u;
    {
        const bool branch_taken_0x5fe8b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE8B4u;
        // 0x5fe8b8: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe8b4) {
            ctx->pc = 0x5FE8DCu;
            goto label_5fe8dc;
        }
    }
    ctx->pc = 0x5FE8BCu;
    // 0x5fe8bc: 0x8e23032c  lw          $v1, 0x32C($s1)
    ctx->pc = 0x5fe8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5fe8c0: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x5fe8c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5fe8c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fe8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe8c8: 0x3406c001  ori         $a2, $zero, 0xC001
    ctx->pc = 0x5fe8c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49153);
    // 0x5fe8cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5fe8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5fe8d0: 0xc1ea5d4  jal         func_7A9750
    ctx->pc = 0x5FE8D0u;
    SET_GPR_U32(ctx, 31, 0x5FE8D8u);
    ctx->pc = 0x5FE8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE8D0u;
    // 0x5fe8d4: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9750u, 0x5FE8D0u, 0x5FE8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE8D8u;
label_5fe8d8:
    // 0x5fe8d8: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x5fe8d8u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5fe8dc:
    // 0x5fe8dc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5fe8dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe8e0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5fe8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5fe8e4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5fe8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5fe8e8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5fe8e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5fe8ec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5fe8ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5fe8f0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5fe8f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5fe8f4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5fe8f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5fe8f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5fe8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fe8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE8FCu;
        // 0x5fe900: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE904u;
    // 0x5fe904: 0x0  nop
    ctx->pc = 0x5fe904u;
    // NOP
}
