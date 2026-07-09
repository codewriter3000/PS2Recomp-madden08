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

// Function: FUN_00425e88
// Address: 0x425e88 - 0x425f78
void FUN_00425e88_0x425e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00425e88_0x425e88");
#endif

    switch (ctx->pc) {
        case 0x425eccu: goto label_425ecc;
        case 0x425ee0u: goto label_425ee0;
        case 0x425ee8u: goto label_425ee8;
        case 0x425ef4u: goto label_425ef4;
        case 0x425f2cu: goto label_425f2c;
        case 0x425f3cu: goto label_425f3c;
        case 0x425f54u: goto label_425f54;
        default: break;
    }

    ctx->pc = 0x425e88u;

    // 0x425e88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x425e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x425e8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x425e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x425e90: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x425e90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x425e94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x425e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x425e98: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x425e98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425e9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x425e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x425ea0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x425ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x425ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x425ea8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x425EA8u;
    {
        const bool branch_taken_0x425ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x425EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425EA8u;
        // 0x425eac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425ea8) {
            ctx->pc = 0x425EBCu;
            goto label_425ebc;
        }
    }
    ctx->pc = 0x425EB0u;
    // 0x425eb0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x425eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x425eb4: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x425eb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425eb8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x425eb8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_425ebc:
    // 0x425ebc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x425EBCu;
    {
        const bool branch_taken_0x425ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x425ebc) {
            ctx->pc = 0x425ED0u;
            goto label_425ed0;
        }
    }
    ctx->pc = 0x425EC4u;
    // 0x425ec4: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x425EC4u;
    SET_GPR_U32(ctx, 31, 0x425ECCu);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x425EC4u, 0x425ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425ECCu;
label_425ecc:
    // 0x425ecc: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x425eccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_425ed0:
    // 0x425ed0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x425ED0u;
    {
        const bool branch_taken_0x425ed0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x425ed0) {
            ctx->pc = 0x425EE0u;
            goto label_425ee0;
        }
    }
    ctx->pc = 0x425ED8u;
    // 0x425ed8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x425ED8u;
    SET_GPR_U32(ctx, 31, 0x425EE0u);
    ctx->pc = 0x425EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425ED8u;
    // 0x425edc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x425ED8u, 0x425EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425EE0u;
label_425ee0:
    // 0x425ee0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x425EE0u;
    SET_GPR_U32(ctx, 31, 0x425EE8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x425EE0u, 0x425EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425EE8u;
label_425ee8:
    // 0x425ee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x425ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425eec: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x425EECu;
    SET_GPR_U32(ctx, 31, 0x425EF4u);
    ctx->pc = 0x425EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425EECu;
    // 0x425ef0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x425EECu, 0x425EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425EF4u;
label_425ef4:
    // 0x425ef4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x425ef4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425ef8: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x425ef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x425efc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x425efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x425f00: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x425f00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x425f04: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x425F04u;
    {
        const bool branch_taken_0x425f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x425f04) {
            ctx->pc = 0x425F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425F04u;
            // 0x425f08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425F40u;
            goto label_425f40;
        }
    }
    ctx->pc = 0x425F0Cu;
    // 0x425f0c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x425f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x425f10: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x425f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x425f14: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x425F14u;
    {
        const bool branch_taken_0x425f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x425f14) {
            ctx->pc = 0x425F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425F14u;
            // 0x425f18: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425F40u;
            goto label_425f40;
        }
    }
    ctx->pc = 0x425F1Cu;
    // 0x425f1c: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x425F1Cu;
    {
        const bool branch_taken_0x425f1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x425f1c) {
            ctx->pc = 0x425F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425F1Cu;
            // 0x425f20: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425F40u;
            goto label_425f40;
        }
    }
    ctx->pc = 0x425F24u;
    // 0x425f24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x425F24u;
    SET_GPR_U32(ctx, 31, 0x425F2Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x425F24u, 0x425F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425F2Cu;
label_425f2c:
    // 0x425f2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x425f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425f30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x425f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x425f34: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x425F34u;
    SET_GPR_U32(ctx, 31, 0x425F3Cu);
    ctx->pc = 0x425F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425F34u;
    // 0x425f38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x425F34u, 0x425F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425F3Cu;
label_425f3c:
    // 0x425f3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x425f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_425f40:
    // 0x425f40: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x425f40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x425f44: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x425F44u;
    {
        const bool branch_taken_0x425f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x425f44) {
            ctx->pc = 0x425EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_425ee0;
        }
    }
    ctx->pc = 0x425F4Cu;
    // 0x425f4c: 0xc15c6d0  jal         func_571B40
    ctx->pc = 0x425F4Cu;
    SET_GPR_U32(ctx, 31, 0x425F54u);
    ctx->pc = 0x571B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B40u, 0x425F4Cu, 0x425F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425F54u;
label_425f54:
    // 0x425f54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x425f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x425f58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x425f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x425f5c: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x425f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x425f60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x425f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x425f64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x425f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x425f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x425f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x425f6c: 0xa043004d  sb          $v1, 0x4D($v0)
    ctx->pc = 0x425f6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x943AB5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AB5u, _value); } while (0);
    // 0x425f70: 0x3e00008  jr          $ra
    ctx->pc = 0x425F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x425F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425F70u;
        // 0x425f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x425F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x425F78u;
}
