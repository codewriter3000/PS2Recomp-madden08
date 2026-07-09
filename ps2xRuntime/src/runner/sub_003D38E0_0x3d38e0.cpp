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

// Function: sub_003D38E0
// Address: 0x3d38e0 - 0x3d3960
void sub_003D38E0_0x3d38e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D38E0_0x3d38e0");
#endif

    switch (ctx->pc) {
        case 0x3d3910u: goto label_3d3910;
        case 0x3d392cu: goto label_3d392c;
        case 0x3d3934u: goto label_3d3934;
        case 0x3d3940u: goto label_3d3940;
        default: break;
    }

    ctx->pc = 0x3d38e0u;

    // 0x3d38e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d38e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d38e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3d38e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d38e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d38e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d38ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d38ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d38f0: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3d38f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x3d38f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d38f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d38f8: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x3d38f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    // 0x3d38fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d38fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d3900: 0x2612dec0  addiu       $s2, $s0, -0x2140
    ctx->pc = 0x3d3900u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958784));
    // 0x3d3904: 0x2631fb80  addiu       $s1, $s1, -0x480
    ctx->pc = 0x3d3904u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966144));
    // 0x3d3908: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x3D3908u;
    SET_GPR_U32(ctx, 31, 0x3D3910u);
    ctx->pc = 0x3D390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3908u;
    // 0x3d390c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x3D3908u, 0x3D3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3910u;
label_3d3910:
    // 0x3d3910: 0x9206dec0  lbu         $a2, -0x2140($s0)
    ctx->pc = 0x3d3910u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294958784)));
    // 0x3d3914: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d3914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3918: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d3918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d391c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d391cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3920: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d3920u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3924: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x3D3924u;
    SET_GPR_U32(ctx, 31, 0x3D392Cu);
    ctx->pc = 0x3D3928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3924u;
    // 0x3d3928: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x3D3924u, 0x3D392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D392Cu;
label_3d392c:
    // 0x3d392c: 0xc208fce  jal         func_823F38
    ctx->pc = 0x3D392Cu;
    SET_GPR_U32(ctx, 31, 0x3D3934u);
    ctx->pc = 0x3D3930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D392Cu;
    // 0x3d3930: 0x8e244d80  lw          $a0, 0x4D80($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823F38u, 0x3D392Cu, 0x3D3934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3934u;
label_3d3934:
    // 0x3d3934: 0x8e244dc0  lw          $a0, 0x4DC0($s1)
    ctx->pc = 0x3d3934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19904)));
    // 0x3d3938: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x3D3938u;
    SET_GPR_U32(ctx, 31, 0x3D3940u);
    ctx->pc = 0x3D393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3938u;
    // 0x3d393c: 0xae204d80  sw          $zero, 0x4D80($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 19840), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x3D3938u, 0x3D3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3940u;
label_3d3940:
    // 0x3d3940: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d3940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d3944: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d3944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3948: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d3948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d394c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d394cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d3950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d3950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d3954: 0x3e00008  jr          $ra
    ctx->pc = 0x3D3954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3954u;
        // 0x3d3958: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D395Cu;
    // 0x3d395c: 0x0  nop
    ctx->pc = 0x3d395cu;
    // NOP
}
