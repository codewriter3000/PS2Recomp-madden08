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

// Function: FUN_00766de0
// Address: 0x766de0 - 0x766f50
void FUN_00766de0_0x766de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00766de0_0x766de0");
#endif

    switch (ctx->pc) {
        case 0x766df4u: goto label_766df4;
        case 0x766e18u: goto label_766e18;
        case 0x766e38u: goto label_766e38;
        case 0x766e58u: goto label_766e58;
        case 0x766e78u: goto label_766e78;
        case 0x766e98u: goto label_766e98;
        case 0x766eb8u: goto label_766eb8;
        case 0x766ed8u: goto label_766ed8;
        case 0x766ef8u: goto label_766ef8;
        case 0x766f18u: goto label_766f18;
        case 0x766f38u: goto label_766f38;
        default: break;
    }

    ctx->pc = 0x766de0u;

    // 0x766de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x766de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x766de4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x766de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x766de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x766de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x766dec: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x766DECu;
    SET_GPR_U32(ctx, 31, 0x766DF4u);
    ctx->pc = 0x766DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766DECu;
    // 0x766df0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x766DECu, 0x766DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766DF4u;
label_766df4:
    // 0x766df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x766df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766df8: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766df8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766dfc: 0x24c62348  addiu       $a2, $a2, 0x2348
    ctx->pc = 0x766dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9032));
    // 0x766e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e04: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x766e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x766e08: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766e08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766e0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e10: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766E10u;
    SET_GPR_U32(ctx, 31, 0x766E18u);
    ctx->pc = 0x766E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766E10u;
    // 0x766e14: 0x240900c4  addiu       $t1, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766E10u, 0x766E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766E18u;
label_766e18:
    // 0x766e18: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766e18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e20: 0x24c62220  addiu       $a2, $a2, 0x2220
    ctx->pc = 0x766e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8736));
    // 0x766e24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x766e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766e28: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766e2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766e2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e30: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766E30u;
    SET_GPR_U32(ctx, 31, 0x766E38u);
    ctx->pc = 0x766E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766E30u;
    // 0x766e34: 0x24090028  addiu       $t1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766E30u, 0x766E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766E38u;
label_766e38:
    // 0x766e38: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766e38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766e3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e40: 0x24c62338  addiu       $a2, $a2, 0x2338
    ctx->pc = 0x766e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9016));
    // 0x766e44: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x766e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x766e48: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766e4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766e4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e50: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766E50u;
    SET_GPR_U32(ctx, 31, 0x766E58u);
    ctx->pc = 0x766E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766E50u;
    // 0x766e54: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766E50u, 0x766E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766E58u;
label_766e58:
    // 0x766e58: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766e58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e60: 0x24c62358  addiu       $a2, $a2, 0x2358
    ctx->pc = 0x766e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9048));
    // 0x766e64: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x766e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x766e68: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766e68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766e6c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766e6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e70: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766E70u;
    SET_GPR_U32(ctx, 31, 0x766E78u);
    ctx->pc = 0x766E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766E70u;
    // 0x766e74: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766E70u, 0x766E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766E78u;
label_766e78:
    // 0x766e78: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766e78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766e7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e80: 0x24c62368  addiu       $a2, $a2, 0x2368
    ctx->pc = 0x766e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9064));
    // 0x766e84: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x766e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x766e88: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766e88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766e8c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766e8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766e90: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766E90u;
    SET_GPR_U32(ctx, 31, 0x766E98u);
    ctx->pc = 0x766E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766E90u;
    // 0x766e94: 0x24090034  addiu       $t1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766E90u, 0x766E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766E98u;
label_766e98:
    // 0x766e98: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766e98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766ea0: 0x24c62378  addiu       $a2, $a2, 0x2378
    ctx->pc = 0x766ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9080));
    // 0x766ea4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x766ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x766ea8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766eac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766eacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766eb0: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766EB0u;
    SET_GPR_U32(ctx, 31, 0x766EB8u);
    ctx->pc = 0x766EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766EB0u;
    // 0x766eb4: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766EB0u, 0x766EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766EB8u;
label_766eb8:
    // 0x766eb8: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766ec0: 0x24c62280  addiu       $a2, $a2, 0x2280
    ctx->pc = 0x766ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8832));
    // 0x766ec4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x766ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x766ec8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766ecc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766eccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766ed0: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766ED0u;
    SET_GPR_U32(ctx, 31, 0x766ED8u);
    ctx->pc = 0x766ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766ED0u;
    // 0x766ed4: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766ED0u, 0x766ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766ED8u;
label_766ed8:
    // 0x766ed8: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766edc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766ee0: 0x24c622b0  addiu       $a2, $a2, 0x22B0
    ctx->pc = 0x766ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8880));
    // 0x766ee4: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x766ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x766ee8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766eec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766eecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766ef0: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766EF0u;
    SET_GPR_U32(ctx, 31, 0x766EF8u);
    ctx->pc = 0x766EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766EF0u;
    // 0x766ef4: 0x24090041  addiu       $t1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766EF0u, 0x766EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766EF8u;
label_766ef8:
    // 0x766ef8: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766efc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766f00: 0x24c62290  addiu       $a2, $a2, 0x2290
    ctx->pc = 0x766f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8848));
    // 0x766f04: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x766f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x766f08: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766f08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766f0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766f0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766f10: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766F10u;
    SET_GPR_U32(ctx, 31, 0x766F18u);
    ctx->pc = 0x766F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766F10u;
    // 0x766f14: 0x24090041  addiu       $t1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766F10u, 0x766F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766F18u;
label_766f18:
    // 0x766f18: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766f18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x766f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766f20: 0x24c622a0  addiu       $a2, $a2, 0x22A0
    ctx->pc = 0x766f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8864));
    // 0x766f24: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x766f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x766f28: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766f28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766f2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766f2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766f30: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766F30u;
    SET_GPR_U32(ctx, 31, 0x766F38u);
    ctx->pc = 0x766F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766F30u;
    // 0x766f34: 0x24090041  addiu       $t1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766F30u, 0x766F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766F38u;
label_766f38:
    // 0x766f38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x766f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x766f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x766f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x766f40: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x766f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x766f44: 0xa020f6e2  sb          $zero, -0x91E($at)
    ctx->pc = 0x766f44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90F6E2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90F6E2u, _value); } while (0);
    // 0x766f48: 0x3e00008  jr          $ra
    ctx->pc = 0x766F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766F48u;
        // 0x766f4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x766F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766F50u;
}
