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

// Function: sub_00227DD8
// Address: 0x227dd8 - 0x227ef8
void sub_00227DD8_0x227dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227DD8_0x227dd8");
#endif

    switch (ctx->pc) {
        case 0x227e08u: goto label_227e08;
        case 0x227e1cu: goto label_227e1c;
        case 0x227e24u: goto label_227e24;
        case 0x227e34u: goto label_227e34;
        case 0x227e58u: goto label_227e58;
        case 0x227e84u: goto label_227e84;
        case 0x227e98u: goto label_227e98;
        case 0x227ea8u: goto label_227ea8;
        case 0x227ebcu: goto label_227ebc;
        case 0x227ed4u: goto label_227ed4;
        case 0x227edcu: goto label_227edc;
        default: break;
    }

    ctx->pc = 0x227dd8u;

    // 0x227dd8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x227dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x227ddc: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x227ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x227de0: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x227de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x227de4: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x227de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x227de8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227dec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x227decu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227df0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x227df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x227df4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x227df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227df8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x227df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x227dfc: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x227dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x227e00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x227E00u;
    SET_GPR_U32(ctx, 31, 0x227E08u);
    ctx->pc = 0x227E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E00u;
    // 0x227e04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x227E00u, 0x227E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E08u;
label_227e08:
    // 0x227e08: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x227e08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x227e0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x227e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227e10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x227e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227e14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x227E14u;
    SET_GPR_U32(ctx, 31, 0x227E1Cu);
    ctx->pc = 0x227E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E14u;
    // 0x227e18: 0x24060101  addiu       $a2, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x227E14u, 0x227E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E1Cu;
label_227e1c:
    // 0x227e1c: 0xc089d68  jal         func_2275A0
    ctx->pc = 0x227E1Cu;
    SET_GPR_U32(ctx, 31, 0x227E24u);
    ctx->pc = 0x2275A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275A0u, 0x227E1Cu, 0x227E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E24u;
label_227e24:
    // 0x227e24: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x227E24u;
    {
        const bool branch_taken_0x227e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E24u;
        // 0x227e28: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227e24) {
            ctx->pc = 0x227EC4u;
            goto label_227ec4;
        }
    }
    ctx->pc = 0x227E2Cu;
    // 0x227e2c: 0xc089dc4  jal         func_227710
    ctx->pc = 0x227E2Cu;
    SET_GPR_U32(ctx, 31, 0x227E34u);
    ctx->pc = 0x227E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E2Cu;
    // 0x227e30: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227710u, 0x227E2Cu, 0x227E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E34u;
label_227e34:
    // 0x227e34: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x227E34u;
    {
        const bool branch_taken_0x227e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E34u;
        // 0x227e38: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227e34) {
            ctx->pc = 0x227EC4u;
            goto label_227ec4;
        }
    }
    ctx->pc = 0x227E3Cu;
    // 0x227e3c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227e40: 0x8fa80130  lw          $t0, 0x130($sp)
    ctx->pc = 0x227e40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x227e44: 0x24a55688  addiu       $a1, $a1, 0x5688
    ctx->pc = 0x227e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22152));
    // 0x227e48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227e4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x227e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227e50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227E50u;
    SET_GPR_U32(ctx, 31, 0x227E58u);
    ctx->pc = 0x227E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E50u;
    // 0x227e54: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227E50u, 0x227E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E58u;
label_227e58:
    // 0x227e58: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x227E58u;
    {
        const bool branch_taken_0x227e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E58u;
        // 0x227e5c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227e58) {
            ctx->pc = 0x227EC4u;
            goto label_227ec4;
        }
    }
    ctx->pc = 0x227E60u;
    // 0x227e60: 0x9382d9d0  lbu         $v0, -0x2630($gp)
    ctx->pc = 0x227e60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957520)));
    // 0x227e64: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x227E64u;
    {
        const bool branch_taken_0x227e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E64u;
        // 0x227e68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227e64) {
            ctx->pc = 0x227EC8u;
            goto label_227ec8;
        }
    }
    ctx->pc = 0x227E6Cu;
    // 0x227e6c: 0x3c060014  lui         $a2, 0x14
    ctx->pc = 0x227e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20 << 16));
    // 0x227e70: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x227e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227e74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x227e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227e78: 0x24c656d0  addiu       $a2, $a2, 0x56D0
    ctx->pc = 0x227e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22224));
    // 0x227e7c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x227E7Cu;
    SET_GPR_U32(ctx, 31, 0x227E84u);
    ctx->pc = 0x227E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E7Cu;
    // 0x227e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x227E7Cu, 0x227E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E84u;
label_227e84:
    // 0x227e84: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227e88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227e8c: 0x24a556f0  addiu       $a1, $a1, 0x56F0
    ctx->pc = 0x227e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22256));
    // 0x227e90: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x227E90u;
    SET_GPR_U32(ctx, 31, 0x227E98u);
    ctx->pc = 0x227E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E90u;
    // 0x227e94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x227E90u, 0x227E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E98u;
label_227e98:
    // 0x227e98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x227e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227ea0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x227EA0u;
    SET_GPR_U32(ctx, 31, 0x227EA8u);
    ctx->pc = 0x227EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227EA0u;
    // 0x227ea4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x227EA0u, 0x227EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227EA8u;
label_227ea8:
    // 0x227ea8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227eb0: 0x24a55708  addiu       $a1, $a1, 0x5708
    ctx->pc = 0x227eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22280));
    // 0x227eb4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x227EB4u;
    SET_GPR_U32(ctx, 31, 0x227EBCu);
    ctx->pc = 0x227EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227EB4u;
    // 0x227eb8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x227EB4u, 0x227EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227EBCu;
label_227ebc:
    // 0x227ebc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x227EBCu;
    {
        const bool branch_taken_0x227ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227ebc) {
            ctx->pc = 0x227ED4u;
            goto label_227ed4;
        }
    }
    ctx->pc = 0x227EC4u;
label_227ec4:
    // 0x227ec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227ec8:
    // 0x227ec8: 0x24a55720  addiu       $a1, $a1, 0x5720
    ctx->pc = 0x227ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22304));
    // 0x227ecc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x227ECCu;
    SET_GPR_U32(ctx, 31, 0x227ED4u);
    ctx->pc = 0x227ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227ECCu;
    // 0x227ed0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x227ECCu, 0x227ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227ED4u;
label_227ed4:
    // 0x227ed4: 0xc089d94  jal         func_227650
    ctx->pc = 0x227ED4u;
    SET_GPR_U32(ctx, 31, 0x227EDCu);
    ctx->pc = 0x227650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227650u, 0x227ED4u, 0x227EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227EDCu;
label_227edc:
    // 0x227edc: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x227edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x227ee0: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x227ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x227ee4: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x227ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x227ee8: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x227ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x227eec: 0x3e00008  jr          $ra
    ctx->pc = 0x227EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227EECu;
        // 0x227ef0: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227EF4u;
    // 0x227ef4: 0x0  nop
    ctx->pc = 0x227ef4u;
    // NOP
}
