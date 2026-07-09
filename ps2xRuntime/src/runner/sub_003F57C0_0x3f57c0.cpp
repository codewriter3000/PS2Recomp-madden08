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

// Function: sub_003F57C0
// Address: 0x3f57c0 - 0x3f5a50
void sub_003F57C0_0x3f57c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F57C0_0x3f57c0");
#endif

    switch (ctx->pc) {
        case 0x3f57e4u: goto label_3f57e4;
        case 0x3f5804u: goto label_3f5804;
        case 0x3f5814u: goto label_3f5814;
        case 0x3f5830u: goto label_3f5830;
        case 0x3f583cu: goto label_3f583c;
        case 0x3f5844u: goto label_3f5844;
        case 0x3f5854u: goto label_3f5854;
        case 0x3f5868u: goto label_3f5868;
        case 0x3f5878u: goto label_3f5878;
        case 0x3f5888u: goto label_3f5888;
        case 0x3f5890u: goto label_3f5890;
        case 0x3f5898u: goto label_3f5898;
        case 0x3f58bcu: goto label_3f58bc;
        case 0x3f5918u: goto label_3f5918;
        case 0x3f5990u: goto label_3f5990;
        case 0x3f59a8u: goto label_3f59a8;
        case 0x3f59bcu: goto label_3f59bc;
        case 0x3f59ccu: goto label_3f59cc;
        case 0x3f59dcu: goto label_3f59dc;
        case 0x3f59ecu: goto label_3f59ec;
        case 0x3f59fcu: goto label_3f59fc;
        case 0x3f5a0cu: goto label_3f5a0c;
        case 0x3f5a18u: goto label_3f5a18;
        case 0x3f5a28u: goto label_3f5a28;
        case 0x3f5a30u: goto label_3f5a30;
        default: break;
    }

    ctx->pc = 0x3f57c0u;

    // 0x3f57c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f57c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f57c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f57c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f57c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f57c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f57cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f57ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f57d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f57d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f57d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f57d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f57d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f57d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f57dc: 0xc0fd694  jal         func_3F5A50
    ctx->pc = 0x3F57DCu;
    SET_GPR_U32(ctx, 31, 0x3F57E4u);
    ctx->pc = 0x3F57E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F57DCu;
    // 0x3f57e0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5A50u, 0x3F57DCu, 0x3F57E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F57E4u;
label_3f57e4:
    // 0x3f57e4: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F57E4u;
    {
        const bool branch_taken_0x3f57e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f57e4) {
            ctx->pc = 0x3F57E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F57E4u;
            // 0x3f57e8: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F57FCu;
            goto label_3f57fc;
        }
    }
    ctx->pc = 0x3F57ECu;
    // 0x3f57ec: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3f57ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f57f0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F57F0u;
    {
        const bool branch_taken_0x3f57f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F57F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F57F0u;
        // 0x3f57f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f57f0) {
            ctx->pc = 0x3F580Cu;
            goto label_3f580c;
        }
    }
    ctx->pc = 0x3F57F8u;
    // 0x3f57f8: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x3f57f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3f57fc:
    // 0x3f57fc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F57FCu;
    {
        const bool branch_taken_0x3f57fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f57fc) {
            ctx->pc = 0x3F5800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F57FCu;
            // 0x3f5800: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5820u;
            goto label_3f5820;
        }
    }
    ctx->pc = 0x3F5804u;
label_3f5804:
    // 0x3f5804: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x3F5804u;
    {
        const bool branch_taken_0x3f5804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5804u;
        // 0x3f5808: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5804) {
            ctx->pc = 0x3F5A34u;
            goto label_3f5a34;
        }
    }
    ctx->pc = 0x3F580Cu;
label_3f580c:
    // 0x3f580c: 0xc0fd4b8  jal         func_3F52E0
    ctx->pc = 0x3F580Cu;
    SET_GPR_U32(ctx, 31, 0x3F5814u);
    ctx->pc = 0x3F5810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F580Cu;
    // 0x3f5810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F52E0u, 0x3F580Cu, 0x3F5814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5814u;
label_3f5814:
    // 0x3f5814: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x3F5814u;
    {
        const bool branch_taken_0x3f5814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5814u;
        // 0x3f5818: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5814) {
            ctx->pc = 0x3F5A34u;
            goto label_3f5a34;
        }
    }
    ctx->pc = 0x3F581Cu;
    // 0x3f581c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f581cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3f5820:
    // 0x3f5820: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F5820u;
    {
        const bool branch_taken_0x3f5820 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f5820) {
            ctx->pc = 0x3F584Cu;
            goto label_3f584c;
        }
    }
    ctx->pc = 0x3F5828u;
    // 0x3f5828: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3F5828u;
    SET_GPR_U32(ctx, 31, 0x3F5830u);
    ctx->pc = 0x3F582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5828u;
    // 0x3f582c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3F5828u, 0x3F5830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5830u;
label_3f5830:
    // 0x3f5830: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x3f5830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x3f5834: 0xc0fe796  jal         func_3F9E58
    ctx->pc = 0x3F5834u;
    SET_GPR_U32(ctx, 31, 0x3F583Cu);
    ctx->pc = 0x3F5838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5834u;
    // 0x3f5838: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9E58u, 0x3F5834u, 0x3F583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F583Cu;
label_3f583c:
    // 0x3f583c: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3F583Cu;
    SET_GPR_U32(ctx, 31, 0x3F5844u);
    ctx->pc = 0x3F5840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F583Cu;
    // 0x3f5840: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3F583Cu, 0x3F5844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5844u;
label_3f5844:
    // 0x3f5844: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3F5844u;
    {
        const bool branch_taken_0x3f5844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5844u;
        // 0x3f5848: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5844) {
            ctx->pc = 0x3F5858u;
            goto label_3f5858;
        }
    }
    ctx->pc = 0x3F584Cu;
label_3f584c:
    // 0x3f584c: 0xc0fe842  jal         func_3FA108
    ctx->pc = 0x3F584Cu;
    SET_GPR_U32(ctx, 31, 0x3F5854u);
    ctx->pc = 0x3FA108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA108u, 0x3F584Cu, 0x3F5854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5854u;
label_3f5854:
    // 0x3f5854: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x3f5854u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3f5858:
    // 0x3f5858: 0x1220ffea  beqz        $s1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x3F5858u;
    {
        const bool branch_taken_0x3f5858 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5858u;
        // 0x3f585c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5858) {
            ctx->pc = 0x3F5804u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5804;
        }
    }
    ctx->pc = 0x3F5860u;
    // 0x3f5860: 0xc0fe802  jal         func_3FA008
    ctx->pc = 0x3F5860u;
    SET_GPR_U32(ctx, 31, 0x3F5868u);
    ctx->pc = 0x3F5864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5860u;
    // 0x3f5864: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA008u, 0x3F5860u, 0x3F5868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5868u;
label_3f5868:
    // 0x3f5868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F5868u;
    {
        const bool branch_taken_0x3f5868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5868u;
        // 0x3f586c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5868) {
            ctx->pc = 0x3F5880u;
            goto label_3f5880;
        }
    }
    ctx->pc = 0x3F5870u;
    // 0x3f5870: 0xc0fe822  jal         func_3FA088
    ctx->pc = 0x3F5870u;
    SET_GPR_U32(ctx, 31, 0x3F5878u);
    ctx->pc = 0x3F5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5870u;
    // 0x3f5874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA088u, 0x3F5870u, 0x3F5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5878u;
label_3f5878:
    // 0x3f5878: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x3F5878u;
    {
        const bool branch_taken_0x3f5878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5878u;
        // 0x3f587c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5878) {
            ctx->pc = 0x3F5804u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5804;
        }
    }
    ctx->pc = 0x3F5880u;
label_3f5880:
    // 0x3f5880: 0xc0fe85c  jal         func_3FA170
    ctx->pc = 0x3F5880u;
    SET_GPR_U32(ctx, 31, 0x3F5888u);
    ctx->pc = 0x3F5884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5880u;
    // 0x3f5884: 0x26050040  addiu       $a1, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA170u, 0x3F5880u, 0x3F5888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5888u;
label_3f5888:
    // 0x3f5888: 0xc0fd19c  jal         func_3F4670
    ctx->pc = 0x3F5888u;
    SET_GPR_U32(ctx, 31, 0x3F5890u);
    ctx->pc = 0x3F588Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5888u;
    // 0x3f588c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4670u, 0x3F5888u, 0x3F5890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5890u;
label_3f5890:
    // 0x3f5890: 0xc0fd18a  jal         func_3F4628
    ctx->pc = 0x3F5890u;
    SET_GPR_U32(ctx, 31, 0x3F5898u);
    ctx->pc = 0x3F5894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5890u;
    // 0x3f5894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4628u, 0x3F5890u, 0x3F5898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5898u;
label_3f5898:
    // 0x3f5898: 0x1240003f  beqz        $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x3F5898u;
    {
        const bool branch_taken_0x3f5898 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5898u;
        // 0x3f589c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5898) {
            ctx->pc = 0x3F5998u;
            goto label_3f5998;
        }
    }
    ctx->pc = 0x3F58A0u;
    // 0x3f58a0: 0x26030070  addiu       $v1, $s0, 0x70
    ctx->pc = 0x3f58a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x3f58a4: 0xc31025  or          $v0, $a2, $v1
    ctx->pc = 0x3f58a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x3f58a8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f58a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f58ac: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3F58ACu;
    {
        const bool branch_taken_0x3f58ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F58B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F58ACu;
        // 0x3f58b0: 0x24c20100  addiu       $v0, $a2, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f58ac) {
            ctx->pc = 0x3F5910u;
            goto label_3f5910;
        }
    }
    ctx->pc = 0x3F58B4u;
    // 0x3f58b4: 0x26040178  addiu       $a0, $s0, 0x178
    ctx->pc = 0x3f58b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
    // 0x3f58b8: 0x26110195  addiu       $s1, $s0, 0x195
    ctx->pc = 0x3f58b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 405));
label_3f58bc:
    // 0x3f58bc: 0x68c50007  ldl         $a1, 0x7($a2)
    ctx->pc = 0x3f58bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f58c0: 0x6cc50000  ldr         $a1, 0x0($a2)
    ctx->pc = 0x3f58c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f58c4: 0x68c7000f  ldl         $a3, 0xF($a2)
    ctx->pc = 0x3f58c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f58c8: 0x6cc70008  ldr         $a3, 0x8($a2)
    ctx->pc = 0x3f58c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f58cc: 0x68c80017  ldl         $t0, 0x17($a2)
    ctx->pc = 0x3f58ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f58d0: 0x6cc80010  ldr         $t0, 0x10($a2)
    ctx->pc = 0x3f58d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f58d4: 0x68c9001f  ldl         $t1, 0x1F($a2)
    ctx->pc = 0x3f58d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3f58d8: 0x6cc90018  ldr         $t1, 0x18($a2)
    ctx->pc = 0x3f58d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3f58dc: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x3f58dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f58e0: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x3f58e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f58e4: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x3f58e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f58e8: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x3f58e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f58ec: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x3f58ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f58f0: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x3f58f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f58f4: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x3f58f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f58f8: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x3f58f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f58fc: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x3f58fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x3f5900: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F5900u;
    {
        const bool branch_taken_0x3f5900 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5900u;
        // 0x3f5904: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5900) {
            ctx->pc = 0x3F58BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f58bc;
        }
    }
    ctx->pc = 0x3F5908u;
    // 0x3f5908: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3F5908u;
    {
        const bool branch_taken_0x3f5908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5908) {
            ctx->pc = 0x3F5944u;
            goto label_3f5944;
        }
    }
    ctx->pc = 0x3F5910u;
label_3f5910:
    // 0x3f5910: 0x26040178  addiu       $a0, $s0, 0x178
    ctx->pc = 0x3f5910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
    // 0x3f5914: 0x26110195  addiu       $s1, $s0, 0x195
    ctx->pc = 0x3f5914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 405));
label_3f5918:
    // 0x3f5918: 0xdcc50000  ld          $a1, 0x0($a2)
    ctx->pc = 0x3f5918u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3f591c: 0xdcc70008  ld          $a3, 0x8($a2)
    ctx->pc = 0x3f591cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3f5920: 0xdcc80010  ld          $t0, 0x10($a2)
    ctx->pc = 0x3f5920u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x3f5924: 0xdcc90018  ld          $t1, 0x18($a2)
    ctx->pc = 0x3f5924u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x3f5928: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x3f5928u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x3f592c: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x3f592cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x3f5930: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x3f5930u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
    // 0x3f5934: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x3f5934u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x3f5938: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x3f5938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x3f593c: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F593Cu;
    {
        const bool branch_taken_0x3f593c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F593Cu;
        // 0x3f5940: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f593c) {
            ctx->pc = 0x3F5918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5918;
        }
    }
    ctx->pc = 0x3F5944u;
label_3f5944:
    // 0x3f5944: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x3f5944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f5948: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x3f5948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f594c: 0x68c5000f  ldl         $a1, 0xF($a2)
    ctx->pc = 0x3f594cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f5950: 0x6cc50008  ldr         $a1, 0x8($a2)
    ctx->pc = 0x3f5950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f5954: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x3f5954u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x3f5958: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x3f5958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f595c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x3f595cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5960: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x3f5960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5964: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x3f5964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5968: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x3f5968u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x3f596c: 0xa200007f  sb          $zero, 0x7F($s0)
    ctx->pc = 0x3f596cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 127), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5970: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x3f5970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3f5974: 0xa200009f  sb          $zero, 0x9F($s0)
    ctx->pc = 0x3f5974u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 159), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5978: 0xa20000bf  sb          $zero, 0xBF($s0)
    ctx->pc = 0x3f5978u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 191), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f597c: 0xa20000df  sb          $zero, 0xDF($s0)
    ctx->pc = 0x3f597cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 223), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5980: 0xa2000103  sb          $zero, 0x103($s0)
    ctx->pc = 0x3f5980u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5984: 0xa2000157  sb          $zero, 0x157($s0)
    ctx->pc = 0x3f5984u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 343), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5988: 0xc0fd912  jal         func_3F6448
    ctx->pc = 0x3F5988u;
    SET_GPR_U32(ctx, 31, 0x3F5990u);
    ctx->pc = 0x3F598Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5988u;
    // 0x3f598c: 0xa2000177  sb          $zero, 0x177($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 375), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6448u, 0x3F5988u, 0x3F5990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5990u;
label_3f5990:
    // 0x3f5990: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x3F5990u;
    {
        const bool branch_taken_0x3f5990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5990u;
        // 0x3f5994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5990) {
            ctx->pc = 0x3F5A1Cu;
            goto label_3f5a1c;
        }
    }
    ctx->pc = 0x3F5998u;
label_3f5998:
    // 0x3f5998: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x3f5998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x3f599c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f599cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f59a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F59A0u;
    SET_GPR_U32(ctx, 31, 0x3F59A8u);
    ctx->pc = 0x3F59A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F59A0u;
    // 0x3f59a4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F59A0u, 0x3F59A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F59A8u;
label_3f59a8:
    // 0x3f59a8: 0x26110195  addiu       $s1, $s0, 0x195
    ctx->pc = 0x3f59a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 405));
    // 0x3f59ac: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x3f59acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x3f59b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f59b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f59b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F59B4u;
    SET_GPR_U32(ctx, 31, 0x3F59BCu);
    ctx->pc = 0x3F59B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F59B4u;
    // 0x3f59b8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F59B4u, 0x3F59BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F59BCu;
label_3f59bc:
    // 0x3f59bc: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x3f59bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x3f59c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f59c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f59c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F59C4u;
    SET_GPR_U32(ctx, 31, 0x3F59CCu);
    ctx->pc = 0x3F59C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F59C4u;
    // 0x3f59c8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F59C4u, 0x3F59CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F59CCu;
label_3f59cc:
    // 0x3f59cc: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x3f59ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x3f59d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f59d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f59d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F59D4u;
    SET_GPR_U32(ctx, 31, 0x3F59DCu);
    ctx->pc = 0x3F59D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F59D4u;
    // 0x3f59d8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F59D4u, 0x3F59DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F59DCu;
label_3f59dc:
    // 0x3f59dc: 0x260400e0  addiu       $a0, $s0, 0xE0
    ctx->pc = 0x3f59dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x3f59e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f59e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f59e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F59E4u;
    SET_GPR_U32(ctx, 31, 0x3F59ECu);
    ctx->pc = 0x3F59E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F59E4u;
    // 0x3f59e8: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F59E4u, 0x3F59ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F59ECu;
label_3f59ec:
    // 0x3f59ec: 0x26040104  addiu       $a0, $s0, 0x104
    ctx->pc = 0x3f59ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x3f59f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f59f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f59f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F59F4u;
    SET_GPR_U32(ctx, 31, 0x3F59FCu);
    ctx->pc = 0x3F59F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F59F4u;
    // 0x3f59f8: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F59F4u, 0x3F59FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F59FCu;
label_3f59fc:
    // 0x3f59fc: 0x26040158  addiu       $a0, $s0, 0x158
    ctx->pc = 0x3f59fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 344));
    // 0x3f5a00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f5a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5a04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F5A04u;
    SET_GPR_U32(ctx, 31, 0x3F5A0Cu);
    ctx->pc = 0x3F5A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5A04u;
    // 0x3f5a08: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F5A04u, 0x3F5A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5A0Cu;
label_3f5a0c:
    // 0x3f5a0c: 0xae000180  sw          $zero, 0x180($s0)
    ctx->pc = 0x3f5a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 0));
    // 0x3f5a10: 0xc0fd8b6  jal         func_3F62D8
    ctx->pc = 0x3F5A10u;
    SET_GPR_U32(ctx, 31, 0x3F5A18u);
    ctx->pc = 0x3F5A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5A10u;
    // 0x3f5a14: 0x26040178  addiu       $a0, $s0, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62D8u, 0x3F5A10u, 0x3F5A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5A18u;
label_3f5a18:
    // 0x3f5a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f5a1c:
    // 0x3f5a1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f5a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5a20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F5A20u;
    SET_GPR_U32(ctx, 31, 0x3F5A28u);
    ctx->pc = 0x3F5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5A20u;
    // 0x3f5a24: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F5A20u, 0x3F5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5A28u;
label_3f5a28:
    // 0x3f5a28: 0xc0fd3e4  jal         func_3F4F90
    ctx->pc = 0x3F5A28u;
    SET_GPR_U32(ctx, 31, 0x3F5A30u);
    ctx->pc = 0x3F5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5A28u;
    // 0x3f5a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4F90u, 0x3F5A28u, 0x3F5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5A30u;
label_3f5a30:
    // 0x3f5a30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f5a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f5a34:
    // 0x3f5a34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f5a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f5a38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f5a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f5a3c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f5a3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f5a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f5a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5a44: 0x3e00008  jr          $ra
    ctx->pc = 0x3F5A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F5A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5A44u;
        // 0x3f5a48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F5A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F5A4Cu;
    // 0x3f5a4c: 0x0  nop
    ctx->pc = 0x3f5a4cu;
    // NOP
}
