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

// Function: sub_00520CC8
// Address: 0x520cc8 - 0x520fc0
void sub_00520CC8_0x520cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00520CC8_0x520cc8");
#endif

    switch (ctx->pc) {
        case 0x520cf8u: goto label_520cf8;
        case 0x520d04u: goto label_520d04;
        case 0x520d0cu: goto label_520d0c;
        case 0x520d18u: goto label_520d18;
        case 0x520d24u: goto label_520d24;
        case 0x520d34u: goto label_520d34;
        case 0x520d48u: goto label_520d48;
        case 0x520d60u: goto label_520d60;
        case 0x520d70u: goto label_520d70;
        case 0x520d80u: goto label_520d80;
        case 0x520d98u: goto label_520d98;
        case 0x520da8u: goto label_520da8;
        case 0x520db8u: goto label_520db8;
        case 0x520dccu: goto label_520dcc;
        case 0x520de4u: goto label_520de4;
        case 0x520df4u: goto label_520df4;
        case 0x520e04u: goto label_520e04;
        case 0x520e1cu: goto label_520e1c;
        case 0x520e2cu: goto label_520e2c;
        case 0x520e3cu: goto label_520e3c;
        case 0x520e50u: goto label_520e50;
        case 0x520e68u: goto label_520e68;
        case 0x520e84u: goto label_520e84;
        case 0x520ea0u: goto label_520ea0;
        case 0x520ea8u: goto label_520ea8;
        case 0x520eb8u: goto label_520eb8;
        case 0x520ec0u: goto label_520ec0;
        case 0x520ee0u: goto label_520ee0;
        case 0x520f10u: goto label_520f10;
        case 0x520f18u: goto label_520f18;
        case 0x520f20u: goto label_520f20;
        case 0x520f30u: goto label_520f30;
        case 0x520f44u: goto label_520f44;
        case 0x520f90u: goto label_520f90;
        case 0x520fa0u: goto label_520fa0;
        case 0x520fb0u: goto label_520fb0;
        default: break;
    }

    ctx->pc = 0x520cc8u;

label_520cc8:
    // 0x520cc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x520cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x520ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x520cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520cd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x520cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x520cd4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x520cd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x520cd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x520cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520cdc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x520cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x520ce0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x520ce0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x520ce4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x520ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x520ce8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x520ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x520cec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x520cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x520cf0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x520CF0u;
    SET_GPR_U32(ctx, 31, 0x520CF8u);
    ctx->pc = 0x520CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520CF0u;
    // 0x520cf4: 0x2630000c  addiu       $s0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x520CF0u, 0x520CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520CF8u;
label_520cf8:
    // 0x520cf8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x520cf8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x520cfc: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x520CFCu;
    SET_GPR_U32(ctx, 31, 0x520D04u);
    ctx->pc = 0x520D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520CFCu;
    // 0x520d00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x520CFCu, 0x520D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D04u;
label_520d04:
    // 0x520d04: 0xc148078  jal         func_5201E0
    ctx->pc = 0x520D04u;
    SET_GPR_U32(ctx, 31, 0x520D0Cu);
    ctx->pc = 0x520D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520D04u;
    // 0x520d08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201E0u, 0x520D04u, 0x520D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D0Cu;
label_520d0c:
    // 0x520d0c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x520d0cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x520d10: 0xc147efc  jal         func_51FBF0
    ctx->pc = 0x520D10u;
    SET_GPR_U32(ctx, 31, 0x520D18u);
    ctx->pc = 0x520D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520D10u;
    // 0x520d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FBF0u, 0x520D10u, 0x520D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D18u;
label_520d18:
    // 0x520d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x520d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520d1c: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x520D1Cu;
    SET_GPR_U32(ctx, 31, 0x520D24u);
    ctx->pc = 0x520D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520D1Cu;
    // 0x520d20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x520D1Cu, 0x520D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D24u;
label_520d24:
    // 0x520d24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x520d24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x520d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520d2c: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x520D2Cu;
    SET_GPR_U32(ctx, 31, 0x520D34u);
    ctx->pc = 0x520D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520D2Cu;
    // 0x520d30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x520D2Cu, 0x520D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D34u;
label_520d34:
    // 0x520d34: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x520d34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x520d38: 0x1440007f  bnez        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x520D38u;
    {
        const bool branch_taken_0x520d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x520D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520D38u;
        // 0x520d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520d38) {
            ctx->pc = 0x520F38u;
            goto label_520f38;
        }
    }
    ctx->pc = 0x520D40u;
    // 0x520d40: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x520D40u;
    SET_GPR_U32(ctx, 31, 0x520D48u);
    ctx->pc = 0x520D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520D40u;
    // 0x520d44: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x520D40u, 0x520D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D48u;
label_520d48:
    // 0x520d48: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x520D48u;
    {
        const bool branch_taken_0x520d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x520D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520D48u;
        // 0x520d4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520d48) {
            ctx->pc = 0x520EA0u;
            goto label_520ea0;
        }
    }
    ctx->pc = 0x520D50u;
    // 0x520d50: 0x16420026  bne         $s2, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x520D50u;
    {
        const bool branch_taken_0x520d50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x520d50) {
            ctx->pc = 0x520DECu;
            goto label_520dec;
        }
    }
    ctx->pc = 0x520D58u;
    // 0x520d58: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x520D58u;
    SET_GPR_U32(ctx, 31, 0x520D60u);
    ctx->pc = 0x520D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520D58u;
    // 0x520d5c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x520D58u, 0x520D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D60u;
label_520d60:
    // 0x520d60: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x520D60u;
    {
        const bool branch_taken_0x520d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520d60) {
            ctx->pc = 0x520DC4u;
            goto label_520dc4;
        }
    }
    ctx->pc = 0x520D68u;
    // 0x520d68: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x520D68u;
    SET_GPR_U32(ctx, 31, 0x520D70u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x520D68u, 0x520D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D70u;
label_520d70:
    // 0x520d70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x520D70u;
    {
        const bool branch_taken_0x520d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520d70) {
            ctx->pc = 0x520D90u;
            goto label_520d90;
        }
    }
    ctx->pc = 0x520D78u;
    // 0x520d78: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x520D78u;
    SET_GPR_U32(ctx, 31, 0x520D80u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x520D78u, 0x520D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D80u;
label_520d80:
    // 0x520d80: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x520d80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x520d84: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x520d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x520d88: 0x54620038  bnel        $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x520D88u;
    {
        const bool branch_taken_0x520d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x520d88) {
            ctx->pc = 0x520D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520D88u;
            // 0x520d8c: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520D90u;
label_520d90:
    // 0x520d90: 0xc147460  jal         func_51D180
    ctx->pc = 0x520D90u;
    SET_GPR_U32(ctx, 31, 0x520D98u);
    ctx->pc = 0x520D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520D90u;
    // 0x520d94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x520D90u, 0x520D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520D98u;
label_520d98:
    // 0x520d98: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x520D98u;
    {
        const bool branch_taken_0x520d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520d98) {
            ctx->pc = 0x520D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520D98u;
            // 0x520d9c: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520DA0u;
    // 0x520da0: 0xc147690  jal         func_51DA40
    ctx->pc = 0x520DA0u;
    SET_GPR_U32(ctx, 31, 0x520DA8u);
    ctx->pc = 0x520DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520DA0u;
    // 0x520da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x520DA0u, 0x520DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520DA8u;
label_520da8:
    // 0x520da8: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x520DA8u;
    {
        const bool branch_taken_0x520da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520da8) {
            ctx->pc = 0x520DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520DA8u;
            // 0x520dac: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520DB0u;
    // 0x520db0: 0xc147690  jal         func_51DA40
    ctx->pc = 0x520DB0u;
    SET_GPR_U32(ctx, 31, 0x520DB8u);
    ctx->pc = 0x520DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520DB0u;
    // 0x520db4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x520DB0u, 0x520DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520DB8u;
label_520db8:
    // 0x520db8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x520db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x520dbc: 0x5043002b  beql        $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x520DBCu;
    {
        const bool branch_taken_0x520dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x520dbc) {
            ctx->pc = 0x520DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520DBCu;
            // 0x520dc0: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520DC4u;
label_520dc4:
    // 0x520dc4: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x520DC4u;
    SET_GPR_U32(ctx, 31, 0x520DCCu);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x520DC4u, 0x520DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520DCCu;
label_520dcc:
    // 0x520dcc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x520dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x520dd0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x520dd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x520dd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x520dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520dd8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x520dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x520ddc: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x520DDCu;
    SET_GPR_U32(ctx, 31, 0x520DE4u);
    ctx->pc = 0x520DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520DDCu;
    // 0x520de0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x520DDCu, 0x520DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520DE4u;
label_520de4:
    // 0x520de4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x520DE4u;
    {
        const bool branch_taken_0x520de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520DE4u;
        // 0x520de8: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x520de4) {
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520DECu;
label_520dec:
    // 0x520dec: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x520DECu;
    SET_GPR_U32(ctx, 31, 0x520DF4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x520DECu, 0x520DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520DF4u;
label_520df4:
    // 0x520df4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x520DF4u;
    {
        const bool branch_taken_0x520df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520df4) {
            ctx->pc = 0x520E14u;
            goto label_520e14;
        }
    }
    ctx->pc = 0x520DFCu;
    // 0x520dfc: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x520DFCu;
    SET_GPR_U32(ctx, 31, 0x520E04u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x520DFCu, 0x520E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520E04u;
label_520e04:
    // 0x520e04: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x520e04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x520e08: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x520e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x520e0c: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x520E0Cu;
    {
        const bool branch_taken_0x520e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x520e0c) {
            ctx->pc = 0x520E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520E0Cu;
            // 0x520e10: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520E14u;
label_520e14:
    // 0x520e14: 0xc147460  jal         func_51D180
    ctx->pc = 0x520E14u;
    SET_GPR_U32(ctx, 31, 0x520E1Cu);
    ctx->pc = 0x520E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520E14u;
    // 0x520e18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x520E14u, 0x520E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520E1Cu;
label_520e1c:
    // 0x520e1c: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x520E1Cu;
    {
        const bool branch_taken_0x520e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520e1c) {
            ctx->pc = 0x520E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520E1Cu;
            // 0x520e20: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520E24u;
    // 0x520e24: 0xc147690  jal         func_51DA40
    ctx->pc = 0x520E24u;
    SET_GPR_U32(ctx, 31, 0x520E2Cu);
    ctx->pc = 0x520E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520E24u;
    // 0x520e28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x520E24u, 0x520E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520E2Cu;
label_520e2c:
    // 0x520e2c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x520E2Cu;
    {
        const bool branch_taken_0x520e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520e2c) {
            ctx->pc = 0x520E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520E2Cu;
            // 0x520e30: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520E34u;
    // 0x520e34: 0xc147690  jal         func_51DA40
    ctx->pc = 0x520E34u;
    SET_GPR_U32(ctx, 31, 0x520E3Cu);
    ctx->pc = 0x520E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520E34u;
    // 0x520e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x520E34u, 0x520E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520E3Cu;
label_520e3c:
    // 0x520e3c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x520e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x520e40: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x520E40u;
    {
        const bool branch_taken_0x520e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x520e40) {
            ctx->pc = 0x520E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520E40u;
            // 0x520e44: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x520E6Cu;
            goto label_520e6c;
        }
    }
    ctx->pc = 0x520E48u;
    // 0x520e48: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x520E48u;
    SET_GPR_U32(ctx, 31, 0x520E50u);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x520E48u, 0x520E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520E50u;
label_520e50:
    // 0x520e50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x520e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x520e54: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x520e54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x520e58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x520e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520e5c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x520e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x520e60: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x520E60u;
    SET_GPR_U32(ctx, 31, 0x520E68u);
    ctx->pc = 0x520E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520E60u;
    // 0x520e64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x520E60u, 0x520E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520E68u;
label_520e68:
    // 0x520e68: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x520e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_520e6c:
    // 0x520e6c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x520e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x520e70: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x520e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x520e74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x520e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x520e78: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x520e78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x520e7c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x520E7Cu;
    SET_GPR_U32(ctx, 31, 0x520E84u);
    ctx->pc = 0x520E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520E7Cu;
    // 0x520e80: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x520E7Cu, 0x520E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520E84u;
label_520e84:
    // 0x520e84: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x520e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x520e88: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x520e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x520e8c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x520e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520e90: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x520e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520e94: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x520e94u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520e98: 0xc17824a  jal         func_5E0928
    ctx->pc = 0x520E98u;
    SET_GPR_U32(ctx, 31, 0x520EA0u);
    ctx->pc = 0x5E0928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0928u, 0x520E98u, 0x520EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520EA0u;
label_520ea0:
    // 0x520ea0: 0xc123d14  jal         func_48F450
    ctx->pc = 0x520EA0u;
    SET_GPR_U32(ctx, 31, 0x520EA8u);
    ctx->pc = 0x520EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520EA0u;
    // 0x520ea4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F450u, 0x520EA0u, 0x520EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520EA8u;
label_520ea8:
    // 0x520ea8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x520EA8u;
    {
        const bool branch_taken_0x520ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x520ea8) {
            ctx->pc = 0x520F18u;
            goto label_520f18;
        }
    }
    ctx->pc = 0x520EB0u;
    // 0x520eb0: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x520EB0u;
    SET_GPR_U32(ctx, 31, 0x520EB8u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x520EB0u, 0x520EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520EB8u;
label_520eb8:
    // 0x520eb8: 0xc178254  jal         func_5E0950
    ctx->pc = 0x520EB8u;
    SET_GPR_U32(ctx, 31, 0x520EC0u);
    ctx->pc = 0x520EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520EB8u;
    // 0x520ebc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0950u, 0x520EB8u, 0x520EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520EC0u;
label_520ec0:
    // 0x520ec0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x520ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x520ec4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x520ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x520ec8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x520ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x520ecc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x520eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x520ed0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x520ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x520ed4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x520ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x520ed8: 0xc178254  jal         func_5E0950
    ctx->pc = 0x520ED8u;
    SET_GPR_U32(ctx, 31, 0x520EE0u);
    ctx->pc = 0x520EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520ED8u;
    // 0x520edc: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0950u, 0x520ED8u, 0x520EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520EE0u;
label_520ee0:
    // 0x520ee0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x520ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x520ee4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x520ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x520ee8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x520ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x520eec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x520eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x520ef0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x520ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x520ef4: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x520ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x520ef8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x520ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x520efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x520efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520f00: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x520f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x520f04: 0xa606001c  sh          $a2, 0x1C($s0)
    ctx->pc = 0x520f04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x520f08: 0xc14df54  jal         func_537D50
    ctx->pc = 0x520F08u;
    SET_GPR_U32(ctx, 31, 0x520F10u);
    ctx->pc = 0x520F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520F08u;
    // 0x520f0c: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x520F08u, 0x520F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520F10u;
label_520f10:
    // 0x520f10: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x520F10u;
    SET_GPR_U32(ctx, 31, 0x520F18u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x520F10u, 0x520F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520F18u;
label_520f18:
    // 0x520f18: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x520F18u;
    SET_GPR_U32(ctx, 31, 0x520F20u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x520F18u, 0x520F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520F20u;
label_520f20:
    // 0x520f20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x520f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520f24: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x520f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520f28: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x520F28u;
    SET_GPR_U32(ctx, 31, 0x520F30u);
    ctx->pc = 0x520F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520F28u;
    // 0x520f2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x520F28u, 0x520F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520F30u;
label_520f30:
    // 0x520f30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x520F30u;
    {
        const bool branch_taken_0x520f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520F30u;
        // 0x520f34: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520f30) {
            ctx->pc = 0x520F48u;
            goto label_520f48;
        }
    }
    ctx->pc = 0x520F38u;
label_520f38:
    // 0x520f38: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x520f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520f3c: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x520F3Cu;
    SET_GPR_U32(ctx, 31, 0x520F44u);
    ctx->pc = 0x520F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520F3Cu;
    // 0x520f40: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x520F3Cu, 0x520F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520F44u;
label_520f44:
    // 0x520f44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x520f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_520f48:
    // 0x520f48: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x520f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x520f4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x520f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x520f50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x520f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x520f54: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x520f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520f58: 0x3e00008  jr          $ra
    ctx->pc = 0x520F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520F58u;
        // 0x520f5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520F60u;
    // 0x520f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x520f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x520f64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x520f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520f6c: 0x8c8300a8  lw          $v1, 0xA8($a0)
    ctx->pc = 0x520f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x520f70: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x520F70u;
    {
        const bool branch_taken_0x520f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x520F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520F70u;
        // 0x520f74: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520f70) {
            ctx->pc = 0x520F88u;
            goto label_520f88;
        }
    }
    ctx->pc = 0x520F78u;
    // 0x520f78: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x520F78u;
    {
        const bool branch_taken_0x520f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x520f78) {
            ctx->pc = 0x520F98u;
            goto label_520f98;
        }
    }
    ctx->pc = 0x520F80u;
    // 0x520f80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x520F80u;
    {
        const bool branch_taken_0x520f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x520f80) {
            ctx->pc = 0x520FA8u;
            goto label_520fa8;
        }
    }
    ctx->pc = 0x520F88u;
label_520f88:
    // 0x520f88: 0xc148332  jal         func_520CC8
    ctx->pc = 0x520F88u;
    SET_GPR_U32(ctx, 31, 0x520F90u);
    ctx->pc = 0x520CC8u;
    goto label_520cc8;
    ctx->pc = 0x520F90u;
label_520f90:
    // 0x520f90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x520F90u;
    {
        const bool branch_taken_0x520f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520F90u;
        // 0x520f94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520f90) {
            ctx->pc = 0x520FB4u;
            goto label_520fb4;
        }
    }
    ctx->pc = 0x520F98u;
label_520f98:
    // 0x520f98: 0xc1483f0  jal         func_520FC0
    ctx->pc = 0x520F98u;
    SET_GPR_U32(ctx, 31, 0x520FA0u);
    ctx->pc = 0x520FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520FC0u, 0x520F98u, 0x520FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520FA0u;
label_520fa0:
    // 0x520fa0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x520FA0u;
    {
        const bool branch_taken_0x520fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520FA0u;
        // 0x520fa4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520fa0) {
            ctx->pc = 0x520FB4u;
            goto label_520fb4;
        }
    }
    ctx->pc = 0x520FA8u;
label_520fa8:
    // 0x520fa8: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x520FA8u;
    SET_GPR_U32(ctx, 31, 0x520FB0u);
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x520FA8u, 0x520FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520FB0u;
label_520fb0:
    // 0x520fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_520fb4:
    // 0x520fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x520FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520FB4u;
        // 0x520fb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520FBCu;
    // 0x520fbc: 0x0  nop
    ctx->pc = 0x520fbcu;
    // NOP
}
