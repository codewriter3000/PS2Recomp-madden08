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

// Function: sub_00420048
// Address: 0x420048 - 0x420148
void sub_00420048_0x420048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00420048_0x420048");
#endif

    switch (ctx->pc) {
        case 0x420068u: goto label_420068;
        case 0x42007cu: goto label_42007c;
        case 0x420090u: goto label_420090;
        case 0x42009cu: goto label_42009c;
        case 0x4200b0u: goto label_4200b0;
        case 0x4200b8u: goto label_4200b8;
        case 0x4200c0u: goto label_4200c0;
        case 0x4200e8u: goto label_4200e8;
        case 0x4200f4u: goto label_4200f4;
        case 0x420108u: goto label_420108;
        case 0x42011cu: goto label_42011c;
        default: break;
    }

    ctx->pc = 0x420048u;

    // 0x420048: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x420048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x42004c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x42004cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x420050: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x420050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x420054: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x420054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x420058: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x420058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x42005c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42005cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x420060: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x420060u;
    SET_GPR_U32(ctx, 31, 0x420068u);
    ctx->pc = 0x420064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420060u;
    // 0x420064: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x420060u, 0x420068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420068u;
label_420068:
    // 0x420068: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x420068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42006c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42006cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420070: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x420070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x420074: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x420074u;
    SET_GPR_U32(ctx, 31, 0x42007Cu);
    ctx->pc = 0x420078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420074u;
    // 0x420078: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x420074u, 0x42007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42007Cu;
label_42007c:
    // 0x42007c: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x42007cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x420080: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x420080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x420084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x420084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420088: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x420088u;
    SET_GPR_U32(ctx, 31, 0x420090u);
    ctx->pc = 0x42008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420088u;
    // 0x42008c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x420088u, 0x420090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420090u;
label_420090:
    // 0x420090: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x420090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420094: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x420094u;
    SET_GPR_U32(ctx, 31, 0x42009Cu);
    ctx->pc = 0x420098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420094u;
    // 0x420098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x420094u, 0x42009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42009Cu;
label_42009c:
    // 0x42009c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42009cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4200a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4200a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4200a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4200a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4200a8: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x4200A8u;
    SET_GPR_U32(ctx, 31, 0x4200B0u);
    ctx->pc = 0x4200ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4200A8u;
    // 0x4200ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x4200A8u, 0x4200B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4200B0u;
label_4200b0:
    // 0x4200b0: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x4200b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x4200b4: 0x0  nop
    ctx->pc = 0x4200b4u;
    // NOP
label_4200b8:
    // 0x4200b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4200B8u;
    SET_GPR_U32(ctx, 31, 0x4200C0u);
    ctx->pc = 0x4200BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4200B8u;
    // 0x4200bc: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4200B8u, 0x4200C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4200C0u;
label_4200c0:
    // 0x4200c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4200c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4200c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4200c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4200c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4200c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4200cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4200ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4200d0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4200d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4200d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4200d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4200d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4200D8u;
    {
        const bool branch_taken_0x4200d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4200DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4200D8u;
        // 0x4200dc: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4200d8) {
            ctx->pc = 0x420110u;
            goto label_420110;
        }
    }
    ctx->pc = 0x4200E0u;
    // 0x4200e0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4200E0u;
    SET_GPR_U32(ctx, 31, 0x4200E8u);
    ctx->pc = 0x4200E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4200E0u;
    // 0x4200e4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4200E0u, 0x4200E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4200E8u;
label_4200e8:
    // 0x4200e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4200e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4200ec: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4200ECu;
    SET_GPR_U32(ctx, 31, 0x4200F4u);
    ctx->pc = 0x4200F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4200ECu;
    // 0x4200f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4200ECu, 0x4200F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4200F4u;
label_4200f4:
    // 0x4200f4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4200f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4200f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4200f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4200fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4200fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420100: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x420100u;
    SET_GPR_U32(ctx, 31, 0x420108u);
    ctx->pc = 0x420104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420100u;
    // 0x420104: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x420100u, 0x420108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420108u;
label_420108:
    // 0x420108: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x420108u;
    {
        const bool branch_taken_0x420108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420108u;
        // 0x42010c: 0x2a42000b  slti        $v0, $s2, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x420108) {
            ctx->pc = 0x420120u;
            goto label_420120;
        }
    }
    ctx->pc = 0x420110u;
label_420110:
    // 0x420110: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x420110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x420114: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x420114u;
    SET_GPR_U32(ctx, 31, 0x42011Cu);
    ctx->pc = 0x420118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420114u;
    // 0x420118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x420114u, 0x42011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42011Cu;
label_42011c:
    // 0x42011c: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x42011cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
label_420120:
    // 0x420120: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x420120u;
    {
        const bool branch_taken_0x420120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x420124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420120u;
        // 0x420124: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x420120) {
            ctx->pc = 0x4200B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4200b8;
        }
    }
    ctx->pc = 0x420128u;
    // 0x420128: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x420128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42012c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x42012cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x420130: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x420130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x420134: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x420134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x420138: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x420138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42013c: 0x3e00008  jr          $ra
    ctx->pc = 0x42013Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42013Cu;
        // 0x420140: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42013Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420144u;
    // 0x420144: 0x0  nop
    ctx->pc = 0x420144u;
    // NOP
}
