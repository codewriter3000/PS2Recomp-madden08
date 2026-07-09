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

// Function: sub_006EE4D0
// Address: 0x6ee4d0 - 0x6ee720
void sub_006EE4D0_0x6ee4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EE4D0_0x6ee4d0");
#endif

    switch (ctx->pc) {
        case 0x6ee52cu: goto label_6ee52c;
        case 0x6ee54cu: goto label_6ee54c;
        case 0x6ee564u: goto label_6ee564;
        case 0x6ee57cu: goto label_6ee57c;
        case 0x6ee59cu: goto label_6ee59c;
        case 0x6ee5b0u: goto label_6ee5b0;
        case 0x6ee5b8u: goto label_6ee5b8;
        case 0x6ee5c4u: goto label_6ee5c4;
        case 0x6ee5e8u: goto label_6ee5e8;
        case 0x6ee608u: goto label_6ee608;
        case 0x6ee628u: goto label_6ee628;
        case 0x6ee630u: goto label_6ee630;
        case 0x6ee644u: goto label_6ee644;
        case 0x6ee650u: goto label_6ee650;
        case 0x6ee678u: goto label_6ee678;
        case 0x6ee688u: goto label_6ee688;
        case 0x6ee69cu: goto label_6ee69c;
        case 0x6ee6bcu: goto label_6ee6bc;
        case 0x6ee6c0u: goto label_6ee6c0;
        case 0x6ee6d4u: goto label_6ee6d4;
        case 0x6ee6e0u: goto label_6ee6e0;
        case 0x6ee6f4u: goto label_6ee6f4;
        default: break;
    }

    ctx->pc = 0x6ee4d0u;

    // 0x6ee4d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6ee4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6ee4d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6ee4d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6ee4d8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6ee4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6ee4dc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6ee4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6ee4e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6ee4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6ee4e4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6ee4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6ee4e8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6ee4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6ee4ec: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6ee4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6ee4f0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6ee4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6ee4f4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EE4F4u;
    {
        const bool branch_taken_0x6ee4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE4F4u;
        // 0x6ee4f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee4f4) {
            ctx->pc = 0x6EE508u;
            goto label_6ee508;
        }
    }
    ctx->pc = 0x6EE4FCu;
    // 0x6ee4fc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ee4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ee500: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6EE500u;
    {
        const bool branch_taken_0x6ee500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE500u;
        // 0x6ee504: 0x2454d778  addiu       $s4, $v0, -0x2888 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee500) {
            ctx->pc = 0x6EE510u;
            goto label_6ee510;
        }
    }
    ctx->pc = 0x6EE508u;
label_6ee508:
    // 0x6ee508: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ee508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ee50c: 0x2454d788  addiu       $s4, $v0, -0x2878
    ctx->pc = 0x6ee50cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956936));
label_6ee510:
    // 0x6ee510: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6ee510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6ee514: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ee514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee518: 0x34a52044  ori         $a1, $a1, 0x2044
    ctx->pc = 0x6ee518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8260);
    // 0x6ee51c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6ee51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ee520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee524: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6EE524u;
    SET_GPR_U32(ctx, 31, 0x6EE52Cu);
    ctx->pc = 0x6EE528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE524u;
    // 0x6ee528: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6EE524u, 0x6EE52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE52Cu;
label_6ee52c:
    // 0x6ee52c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x6ee52cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee530: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ee530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee534: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ee534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ee538: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6ee538u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee53c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ee53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee540: 0x24a5fb08  addiu       $a1, $a1, -0x4F8
    ctx->pc = 0x6ee540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966024));
    // 0x6ee544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EE544u;
    SET_GPR_U32(ctx, 31, 0x6EE54Cu);
    ctx->pc = 0x6EE548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE544u;
    // 0x6ee548: 0x26105800  addiu       $s0, $s0, 0x5800 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EE544u, 0x6EE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE54Cu;
label_6ee54c:
    // 0x6ee54c: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x6ee54cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6ee550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ee550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ee554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee558: 0x24062394  addiu       $a2, $zero, 0x2394
    ctx->pc = 0x6ee558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9108));
    // 0x6ee55c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EE55Cu;
    SET_GPR_U32(ctx, 31, 0x6EE564u);
    ctx->pc = 0x6EE560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE55Cu;
    // 0x6ee560: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EE55Cu, 0x6EE564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE564u;
label_6ee564:
    // 0x6ee564: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6ee564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee568: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee56c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee570: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x6ee570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x6ee574: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6EE574u;
    SET_GPR_U32(ctx, 31, 0x6EE57Cu);
    ctx->pc = 0x6EE578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE574u;
    // 0x6ee578: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6EE574u, 0x6EE57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE57Cu;
label_6ee57c:
    // 0x6ee57c: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee580: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ee580u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ee584: 0x8e05158c  lw          $a1, 0x158C($s0)
    ctx->pc = 0x6ee584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5516)));
    // 0x6ee588: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee58c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6ee58cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee590: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ee590u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee594: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6EE594u;
    SET_GPR_U32(ctx, 31, 0x6EE59Cu);
    ctx->pc = 0x6EE598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE594u;
    // 0x6ee598: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6EE594u, 0x6EE59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE59Cu;
label_6ee59c:
    // 0x6ee59c: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee5a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee5a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee5a4: 0x8e051554  lw          $a1, 0x1554($s0)
    ctx->pc = 0x6ee5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5460)));
    // 0x6ee5a8: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6EE5A8u;
    SET_GPR_U32(ctx, 31, 0x6EE5B0u);
    ctx->pc = 0x6EE5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE5A8u;
    // 0x6ee5ac: 0x260715cc  addiu       $a3, $s0, 0x15CC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 5580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6EE5A8u, 0x6EE5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE5B0u;
label_6ee5b0:
    // 0x6ee5b0: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x6ee5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x6ee5b4: 0x0  nop
    ctx->pc = 0x6ee5b4u;
    // NOP
label_6ee5b8:
    // 0x6ee5b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6ee5b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6ee5bc: 0xc1bb90a  jal         func_6EE428
    ctx->pc = 0x6EE5BCu;
    SET_GPR_U32(ctx, 31, 0x6EE5C4u);
    ctx->pc = 0x6EE5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE5BCu;
    // 0x6ee5c0: 0x8e6517b4  lw          $a1, 0x17B4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 6068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE428u, 0x6EE5BCu, 0x6EE5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE5C4u;
label_6ee5c4:
    // 0x6ee5c4: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x6ee5c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ee5c8: 0x0  nop
    ctx->pc = 0x6ee5c8u;
    // NOP
    // 0x6ee5cc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6EE5CCu;
    {
        const bool branch_taken_0x6ee5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ee5cc) {
            ctx->pc = 0x6EE5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EE5CCu;
            // 0x6ee5d0: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EE5B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee5b8;
        }
    }
    ctx->pc = 0x6EE5D4u;
    // 0x6ee5d4: 0x26d05800  addiu       $s0, $s6, 0x5800
    ctx->pc = 0x6ee5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 22528));
    // 0x6ee5d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ee5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee5dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ee5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee5e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EE5E0u;
    SET_GPR_U32(ctx, 31, 0x6EE5E8u);
    ctx->pc = 0x6EE5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE5E0u;
    // 0x6ee5e4: 0x24062394  addiu       $a2, $zero, 0x2394 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EE5E0u, 0x6EE5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE5E8u;
label_6ee5e8:
    // 0x6ee5e8: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x6ee5e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6ee5ec: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee5f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee5f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee5f4: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x6ee5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x6ee5f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6ee5f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee5fc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x6ee5fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee600: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6EE600u;
    SET_GPR_U32(ctx, 31, 0x6EE608u);
    ctx->pc = 0x6EE604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE600u;
    // 0x6ee604: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6EE600u, 0x6EE608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE608u;
label_6ee608:
    // 0x6ee608: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ee608u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ee60c: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee610: 0x8e05158c  lw          $a1, 0x158C($s0)
    ctx->pc = 0x6ee610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5516)));
    // 0x6ee614: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ee614u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee618: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee61c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6ee61cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee620: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6EE620u;
    SET_GPR_U32(ctx, 31, 0x6EE628u);
    ctx->pc = 0x6EE624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE620u;
    // 0x6ee624: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6EE620u, 0x6EE628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE628u;
label_6ee628:
    // 0x6ee628: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee62c: 0x0  nop
    ctx->pc = 0x6ee62cu;
    // NOP
label_6ee630:
    // 0x6ee630: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ee630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee634: 0x8e651554  lw          $a1, 0x1554($s3)
    ctx->pc = 0x6ee634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5460)));
    // 0x6ee638: 0x266715cc  addiu       $a3, $s3, 0x15CC
    ctx->pc = 0x6ee638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 5580));
    // 0x6ee63c: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6EE63Cu;
    SET_GPR_U32(ctx, 31, 0x6EE644u);
    ctx->pc = 0x6EE640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE63Cu;
    // 0x6ee640: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6EE63Cu, 0x6EE644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE644u;
label_6ee644:
    // 0x6ee644: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x6ee644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x6ee648: 0xc1bb90a  jal         func_6EE428
    ctx->pc = 0x6EE648u;
    SET_GPR_U32(ctx, 31, 0x6EE650u);
    ctx->pc = 0x6EE64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE648u;
    // 0x6ee64c: 0x8e6517b4  lw          $a1, 0x17B4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 6068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE428u, 0x6EE648u, 0x6EE650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE650u;
label_6ee650:
    // 0x6ee650: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x6ee650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6ee654: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6EE654u;
    {
        const bool branch_taken_0x6ee654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE654u;
        // 0x6ee658: 0x8f84c6b4  lw          $a0, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee654) {
            ctx->pc = 0x6EE630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee630;
        }
    }
    ctx->pc = 0x6EE65Cu;
    // 0x6ee65c: 0x26d05800  addiu       $s0, $s6, 0x5800
    ctx->pc = 0x6ee65cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 22528));
    // 0x6ee660: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x6ee660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x6ee664: 0x8e0517b4  lw          $a1, 0x17B4($s0)
    ctx->pc = 0x6ee664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6068)));
    // 0x6ee668: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x6ee668u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6ee66c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x6ee66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee670: 0xc1bb90a  jal         func_6EE428
    ctx->pc = 0x6EE670u;
    SET_GPR_U32(ctx, 31, 0x6EE678u);
    ctx->pc = 0x6EE674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE670u;
    // 0x6ee674: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE428u, 0x6EE670u, 0x6EE678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE678u;
label_6ee678:
    // 0x6ee678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ee678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee67c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ee67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee680: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EE680u;
    SET_GPR_U32(ctx, 31, 0x6EE688u);
    ctx->pc = 0x6EE684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE680u;
    // 0x6ee684: 0x24062394  addiu       $a2, $zero, 0x2394 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EE680u, 0x6EE688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE688u;
label_6ee688:
    // 0x6ee688: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee68c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee690: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x6ee690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6ee694: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6EE694u;
    SET_GPR_U32(ctx, 31, 0x6EE69Cu);
    ctx->pc = 0x6EE698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE694u;
    // 0x6ee698: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6EE694u, 0x6EE69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE69Cu;
label_6ee69c:
    // 0x6ee69c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ee69cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ee6a0: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee6a4: 0x8e05158c  lw          $a1, 0x158C($s0)
    ctx->pc = 0x6ee6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5516)));
    // 0x6ee6a8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ee6a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee6ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ee6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee6b0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6ee6b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee6b4: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6EE6B4u;
    SET_GPR_U32(ctx, 31, 0x6EE6BCu);
    ctx->pc = 0x6EE6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE6B4u;
    // 0x6ee6b8: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6EE6B4u, 0x6EE6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE6BCu;
label_6ee6bc:
    // 0x6ee6bc: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
label_6ee6c0:
    // 0x6ee6c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ee6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee6c4: 0x8e651554  lw          $a1, 0x1554($s3)
    ctx->pc = 0x6ee6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5460)));
    // 0x6ee6c8: 0x266715cc  addiu       $a3, $s3, 0x15CC
    ctx->pc = 0x6ee6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 5580));
    // 0x6ee6cc: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6EE6CCu;
    SET_GPR_U32(ctx, 31, 0x6EE6D4u);
    ctx->pc = 0x6EE6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE6CCu;
    // 0x6ee6d0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6EE6CCu, 0x6EE6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE6D4u;
label_6ee6d4:
    // 0x6ee6d4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x6ee6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6ee6d8: 0xc1bb90a  jal         func_6EE428
    ctx->pc = 0x6EE6D8u;
    SET_GPR_U32(ctx, 31, 0x6EE6E0u);
    ctx->pc = 0x6EE6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE6D8u;
    // 0x6ee6dc: 0x8e6517b4  lw          $a1, 0x17B4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 6068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE428u, 0x6EE6D8u, 0x6EE6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE6E0u;
label_6ee6e0:
    // 0x6ee6e0: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x6ee6e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ee6e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6EE6E4u;
    {
        const bool branch_taken_0x6ee6e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE6E4u;
        // 0x6ee6e8: 0x8f84c6b4  lw          $a0, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee6e4) {
            ctx->pc = 0x6EE6C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee6c0;
        }
    }
    ctx->pc = 0x6EE6ECu;
    // 0x6ee6ec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6EE6ECu;
    SET_GPR_U32(ctx, 31, 0x6EE6F4u);
    ctx->pc = 0x6EE6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE6ECu;
    // 0x6ee6f0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6EE6ECu, 0x6EE6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE6F4u;
label_6ee6f4:
    // 0x6ee6f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6ee6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ee6f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6ee6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ee6fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6ee6fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ee700: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6ee700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ee704: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6ee704u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ee708: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6ee708u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ee70c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6ee70cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ee710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ee710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ee714: 0x3e00008  jr          $ra
    ctx->pc = 0x6EE714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE714u;
        // 0x6ee718: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EE714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EE71Cu;
    // 0x6ee71c: 0x0  nop
    ctx->pc = 0x6ee71cu;
    // NOP
}
