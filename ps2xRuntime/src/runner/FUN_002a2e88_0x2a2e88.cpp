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

// Function: FUN_002a2e88
// Address: 0x2a2e88 - 0x2a2fec
void FUN_002a2e88_0x2a2e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a2e88_0x2a2e88");
#endif

    switch (ctx->pc) {
        case 0x2a2eecu: goto label_2a2eec;
        case 0x2a2f00u: goto label_2a2f00;
        case 0x2a2f10u: goto label_2a2f10;
        case 0x2a2f24u: goto label_2a2f24;
        case 0x2a2f40u: goto label_2a2f40;
        case 0x2a2f58u: goto label_2a2f58;
        case 0x2a2f6cu: goto label_2a2f6c;
        case 0x2a2f7cu: goto label_2a2f7c;
        case 0x2a2f8cu: goto label_2a2f8c;
        case 0x2a2f9cu: goto label_2a2f9c;
        case 0x2a2facu: goto label_2a2fac;
        case 0x2a2fbcu: goto label_2a2fbc;
        default: break;
    }

    ctx->pc = 0x2a2e88u;

    // 0x2a2e88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2a2e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2a2e8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a2e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a2e90: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2a2e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2a2e94: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2a2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2a2e98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a2e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2e9c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2a2e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2a2ea0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2a2ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2a2ea4: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x2a2ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ea8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2a2ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2a2eac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2a2eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2eb0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a2eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2a2eb4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2a2eb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2eb8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2a2eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2a2ebc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2a2ebcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ec0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2a2ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2a2ec4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x2a2ec4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ec8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2a2ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2a2ecc: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x2a2eccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ed0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a2ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a2ed4: 0x8fbe00b0  lw          $fp, 0xB0($sp)
    ctx->pc = 0x2a2ed4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a2ed8: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A2ED8u;
    {
        const bool branch_taken_0x2a2ed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2ED8u;
        // 0x2a2edc: 0x8fb100b8  lw          $s1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2ed8) {
            ctx->pc = 0x2A2F2Cu;
            goto label_2a2f2c;
        }
    }
    ctx->pc = 0x2A2EE0u;
    // 0x2a2ee0: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x2a2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    // 0x2a2ee4: 0xc0a858a  jal         func_2A1628
    ctx->pc = 0x2A2EE4u;
    SET_GPR_U32(ctx, 31, 0x2A2EECu);
    ctx->pc = 0x2A2EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2EE4u;
    // 0x2a2ee8: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1628u, 0x2A2EE4u, 0x2A2EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2EECu;
label_2a2eec:
    // 0x2a2eec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2ef0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a2ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ef8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2EF8u;
    SET_GPR_U32(ctx, 31, 0x2A2F00u);
    ctx->pc = 0x2A2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2EF8u;
    // 0x2a2efc: 0x24a5cbb8  addiu       $a1, $a1, -0x3448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2EF8u, 0x2A2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F00u;
label_2a2f00:
    // 0x2a2f00: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a2f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a2f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F08u;
    SET_GPR_U32(ctx, 31, 0x2A2F10u);
    ctx->pc = 0x2A2F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F08u;
    // 0x2a2f0c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F08u, 0x2A2F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F10u;
label_2a2f10:
    // 0x2a2f10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a2f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a2f14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a2f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f18: 0x24a5d500  addiu       $a1, $a1, -0x2B00
    ctx->pc = 0x2a2f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
    // 0x2a2f1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F1Cu;
    SET_GPR_U32(ctx, 31, 0x2A2F24u);
    ctx->pc = 0x2A2F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F1Cu;
    // 0x2a2f20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F1Cu, 0x2A2F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F24u;
label_2a2f24:
    // 0x2a2f24: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2A2F24u;
    {
        const bool branch_taken_0x2a2f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2F24u;
        // 0x2a2f28: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2f24) {
            ctx->pc = 0x2A2FC0u;
            goto label_2a2fc0;
        }
    }
    ctx->pc = 0x2A2F2Cu;
label_2a2f2c:
    // 0x2a2f2c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2f30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a2f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F38u;
    SET_GPR_U32(ctx, 31, 0x2A2F40u);
    ctx->pc = 0x2A2F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F38u;
    // 0x2a2f3c: 0x24a5cbb8  addiu       $a1, $a1, -0x3448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F38u, 0x2A2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F40u;
label_2a2f40:
    // 0x2a2f40: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a2f40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a2f44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f48: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a2f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a2f4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a2f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F50u;
    SET_GPR_U32(ctx, 31, 0x2A2F58u);
    ctx->pc = 0x2A2F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F50u;
    // 0x2a2f54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F50u, 0x2A2F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F58u;
label_2a2f58:
    // 0x2a2f58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2f5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a2f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F64u;
    SET_GPR_U32(ctx, 31, 0x2A2F6Cu);
    ctx->pc = 0x2A2F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F64u;
    // 0x2a2f68: 0x24a5b838  addiu       $a1, $a1, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F64u, 0x2A2F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F6Cu;
label_2a2f6c:
    // 0x2a2f6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a2f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F74u;
    SET_GPR_U32(ctx, 31, 0x2A2F7Cu);
    ctx->pc = 0x2A2F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F74u;
    // 0x2a2f78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F74u, 0x2A2F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F7Cu;
label_2a2f7c:
    // 0x2a2f7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f80: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a2f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F84u;
    SET_GPR_U32(ctx, 31, 0x2A2F8Cu);
    ctx->pc = 0x2A2F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F84u;
    // 0x2a2f88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F84u, 0x2A2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F8Cu;
label_2a2f8c:
    // 0x2a2f8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f90: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F94u;
    SET_GPR_U32(ctx, 31, 0x2A2F9Cu);
    ctx->pc = 0x2A2F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F94u;
    // 0x2a2f98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F94u, 0x2A2F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F9Cu;
label_2a2f9c:
    // 0x2a2f9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a2f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2fa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a2fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2fa4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2FA4u;
    SET_GPR_U32(ctx, 31, 0x2A2FACu);
    ctx->pc = 0x2A2FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2FA4u;
    // 0x2a2fa8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2FA4u, 0x2A2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2FACu;
label_2a2fac:
    // 0x2a2fac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a2facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2fb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a2fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2fb4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2FB4u;
    SET_GPR_U32(ctx, 31, 0x2A2FBCu);
    ctx->pc = 0x2A2FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2FB4u;
    // 0x2a2fb8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2FB4u, 0x2A2FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2FBCu;
label_2a2fbc:
    // 0x2a2fbc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2a2fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2a2fc0:
    // 0x2a2fc0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2a2fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a2fc4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2a2fc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a2fc8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2a2fc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a2fcc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2a2fccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a2fd0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a2fd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2fd4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2a2fd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2fd8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2a2fd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2fdc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2a2fdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a2fe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a2fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2FE4u;
        // 0x2a2fe8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2FECu;
}
