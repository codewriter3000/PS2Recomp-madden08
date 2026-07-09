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

// Function: sub_0082E9C0
// Address: 0x82e9c0 - 0x82ec70
void sub_0082E9C0_0x82e9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082E9C0_0x82e9c0");
#endif

    switch (ctx->pc) {
        case 0x82e9e4u: goto label_82e9e4;
        case 0x82ea14u: goto label_82ea14;
        case 0x82ea20u: goto label_82ea20;
        case 0x82ea44u: goto label_82ea44;
        case 0x82ea54u: goto label_82ea54;
        case 0x82ea78u: goto label_82ea78;
        case 0x82ea9cu: goto label_82ea9c;
        case 0x82eaa8u: goto label_82eaa8;
        case 0x82eabcu: goto label_82eabc;
        case 0x82eac4u: goto label_82eac4;
        case 0x82eb08u: goto label_82eb08;
        case 0x82eb24u: goto label_82eb24;
        case 0x82eb38u: goto label_82eb38;
        case 0x82eb44u: goto label_82eb44;
        case 0x82eb54u: goto label_82eb54;
        case 0x82eb7cu: goto label_82eb7c;
        case 0x82eba0u: goto label_82eba0;
        case 0x82eba8u: goto label_82eba8;
        case 0x82ebbcu: goto label_82ebbc;
        case 0x82ebc4u: goto label_82ebc4;
        case 0x82ec0cu: goto label_82ec0c;
        case 0x82ec30u: goto label_82ec30;
        case 0x82ec44u: goto label_82ec44;
        case 0x82ec4cu: goto label_82ec4c;
        case 0x82ec54u: goto label_82ec54;
        default: break;
    }

    ctx->pc = 0x82e9c0u;

    // 0x82e9c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x82e9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x82e9c4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x82e9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x82e9c8: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x82e9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x82e9cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82e9ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e9d0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x82e9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x82e9d4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x82e9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x82e9d8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x82e9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x82e9dc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82E9DCu;
    SET_GPR_U32(ctx, 31, 0x82E9E4u);
    ctx->pc = 0x82E9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E9DCu;
    // 0x82e9e0: 0xae2000e8  sw          $zero, 0xE8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82E9DCu, 0x82E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E9E4u;
label_82e9e4:
    // 0x82e9e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x82e9e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e9e8: 0x31202  srl         $v0, $v1, 8
    ctx->pc = 0x82e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x82e9ec: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x82e9ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x82e9f0: 0x31d02  srl         $v1, $v1, 20
    ctx->pc = 0x82e9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 20));
    // 0x82e9f4: 0xae230134  sw          $v1, 0x134($s1)
    ctx->pc = 0x82e9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 3));
    // 0x82e9f8: 0x28440af1  slti        $a0, $v0, 0xAF1
    ctx->pc = 0x82e9f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2801) ? 1 : 0);
    // 0x82e9fc: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82E9FCu;
    {
        const bool branch_taken_0x82e9fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x82EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E9FCu;
        // 0x82ea00: 0xae220138  sw          $v0, 0x138($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e9fc) {
            ctx->pc = 0x82EA14u;
            goto label_82ea14;
        }
    }
    ctx->pc = 0x82EA04u;
    // 0x82ea04: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82ea04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82ea08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ea08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ea0c: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82EA0Cu;
    SET_GPR_U32(ctx, 31, 0x82EA14u);
    ctx->pc = 0x82EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EA0Cu;
    // 0x82ea10: 0x24a52f78  addiu       $a1, $a1, 0x2F78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82EA0Cu, 0x82EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EA14u;
label_82ea14:
    // 0x82ea14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ea14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ea18: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EA18u;
    SET_GPR_U32(ctx, 31, 0x82EA20u);
    ctx->pc = 0x82EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EA18u;
    // 0x82ea1c: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EA18u, 0x82EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EA20u;
label_82ea20:
    // 0x82ea20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x82ea20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ea24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ea24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ea28: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x82ea28u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x82ea2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82ea2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ea30: 0x31b02  srl         $v1, $v1, 12
    ctx->pc = 0x82ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x82ea34: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x82ea34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x82ea38: 0xae230144  sw          $v1, 0x144($s1)
    ctx->pc = 0x82ea38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 3));
    // 0x82ea3c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EA3Cu;
    SET_GPR_U32(ctx, 31, 0x82EA44u);
    ctx->pc = 0x82EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EA3Cu;
    // 0x82ea40: 0xae220148  sw          $v0, 0x148($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EA3Cu, 0x82EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EA44u;
label_82ea44:
    // 0x82ea44: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x82EA44u;
    {
        const bool branch_taken_0x82ea44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EA44u;
        // 0x82ea48: 0xae220850  sw          $v0, 0x850($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ea44) {
            ctx->pc = 0x82EA80u;
            goto label_82ea80;
        }
    }
    ctx->pc = 0x82EA4Cu;
    // 0x82ea4c: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EA4Cu;
    SET_GPR_U32(ctx, 31, 0x82EA54u);
    ctx->pc = 0x82EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EA4Cu;
    // 0x82ea50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EA4Cu, 0x82EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EA54u;
label_82ea54:
    // 0x82ea54: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82ea58: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x82ea58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x82ea5c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82ea5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82ea60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82ea60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ea64: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82ea64u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82ea68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ea68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ea6c: 0xae23082c  sw          $v1, 0x82C($s1)
    ctx->pc = 0x82ea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 3));
    // 0x82ea70: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EA70u;
    SET_GPR_U32(ctx, 31, 0x82EA78u);
    ctx->pc = 0x82EA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EA70u;
    // 0x82ea74: 0xae250828  sw          $a1, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EA70u, 0x82EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EA78u;
label_82ea78:
    // 0x82ea78: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x82EA78u;
    {
        const bool branch_taken_0x82ea78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EA78u;
        // 0x82ea7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ea78) {
            ctx->pc = 0x82EB3Cu;
            goto label_82eb3c;
        }
    }
    ctx->pc = 0x82EA80u;
label_82ea80:
    // 0x82ea80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82ea80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82ea84: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x82ea84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x82ea88: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x82ea88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x82ea8c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82ea90: 0x26101500  addiu       $s0, $s0, 0x1500
    ctx->pc = 0x82ea90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5376));
    // 0x82ea94: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82EA94u;
    SET_GPR_U32(ctx, 31, 0x82EA9Cu);
    ctx->pc = 0x82EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EA94u;
    // 0x82ea98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82EA94u, 0x82EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EA9Cu;
label_82ea9c:
    // 0x82ea9c: 0x3c125000  lui         $s2, 0x5000
    ctx->pc = 0x82ea9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20480 << 16));
    // 0x82eaa0: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EAA0u;
    SET_GPR_U32(ctx, 31, 0x82EAA8u);
    ctx->pc = 0x82EAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EAA0u;
    // 0x82eaa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EAA0u, 0x82EAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EAA8u;
label_82eaa8:
    // 0x82eaa8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82eaac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82eaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eab0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82eab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82eab4: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EAB4u;
    SET_GPR_U32(ctx, 31, 0x82EABCu);
    ctx->pc = 0x82EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EAB4u;
    // 0x82eab8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EAB4u, 0x82EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EABCu;
label_82eabc:
    // 0x82eabc: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82EABCu;
    SET_GPR_U32(ctx, 31, 0x82EAC4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82EABCu, 0x82EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EAC4u;
label_82eac4:
    // 0x82eac4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x82eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x82eac8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82eac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82eacc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82eaccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82ead0: 0x3484b410  ori         $a0, $a0, 0xB410
    ctx->pc = 0x82ead0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46096);
    // 0x82ead4: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x82ead4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x82ead8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x82ead8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x82eadc: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x82eadcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 16)); // MMIO: 0x10000000
    // 0x82eae0: 0x34a5b420  ori         $a1, $a1, 0xB420
    ctx->pc = 0x82eae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46112);
    // 0x82eae4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x82eae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82eae8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82eae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82eaec: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x82eaecu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82eaf0: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x82eaf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x82eaf4: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x82eaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x82eaf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82EAF8u;
    {
        const bool branch_taken_0x82eaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EAF8u;
        // 0x82eafc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82eaf8) {
            ctx->pc = 0x82EB08u;
            goto label_82eb08;
        }
    }
    ctx->pc = 0x82EB00u;
    // 0x82eb00: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82EB00u;
    SET_GPR_U32(ctx, 31, 0x82EB08u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82EB00u, 0x82EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EB08u;
label_82eb08:
    // 0x82eb08: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x82eb08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x82eb0c: 0xac322000  sw          $s2, 0x2000($at)
    ctx->pc = 0x82eb0cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 18)); // MMIO: 0x10002000
    // 0x82eb10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82eb14: 0xae32082c  sw          $s2, 0x82C($s1)
    ctx->pc = 0x82eb14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 18));
    // 0x82eb18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82eb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eb1c: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EB1Cu;
    SET_GPR_U32(ctx, 31, 0x82EB24u);
    ctx->pc = 0x82EB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EB1Cu;
    // 0x82eb20: 0xae220828  sw          $v0, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EB1Cu, 0x82EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EB24u;
label_82eb24:
    // 0x82eb24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82eb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82eb28: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x82eb28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x82eb2c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82eb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82eb30: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82EB30u;
    SET_GPR_U32(ctx, 31, 0x82EB38u);
    ctx->pc = 0x82EB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EB30u;
    // 0x82eb34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82EB30u, 0x82EB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EB38u;
label_82eb38:
    // 0x82eb38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82eb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_82eb3c:
    // 0x82eb3c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EB3Cu;
    SET_GPR_U32(ctx, 31, 0x82EB44u);
    ctx->pc = 0x82EB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EB3Cu;
    // 0x82eb40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EB3Cu, 0x82EB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EB44u;
label_82eb44:
    // 0x82eb44: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x82EB44u;
    {
        const bool branch_taken_0x82eb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EB44u;
        // 0x82eb48: 0xae220854  sw          $v0, 0x854($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82eb44) {
            ctx->pc = 0x82EB84u;
            goto label_82eb84;
        }
    }
    ctx->pc = 0x82EB4Cu;
    // 0x82eb4c: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EB4Cu;
    SET_GPR_U32(ctx, 31, 0x82EB54u);
    ctx->pc = 0x82EB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EB4Cu;
    // 0x82eb50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EB4Cu, 0x82EB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EB54u;
label_82eb54:
    // 0x82eb54: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82eb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82eb58: 0x3c035800  lui         $v1, 0x5800
    ctx->pc = 0x82eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22528 << 16));
    // 0x82eb5c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82eb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82eb60: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x82eb60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x82eb64: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82eb64u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82eb68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82eb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82eb6c: 0xae24082c  sw          $a0, 0x82C($s1)
    ctx->pc = 0x82eb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 4));
    // 0x82eb70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82eb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eb74: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EB74u;
    SET_GPR_U32(ctx, 31, 0x82EB7Cu);
    ctx->pc = 0x82EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EB74u;
    // 0x82eb78: 0xae250828  sw          $a1, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EB74u, 0x82EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EB7Cu;
label_82eb7c:
    // 0x82eb7c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x82EB7Cu;
    {
        const bool branch_taken_0x82eb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x82eb7c) {
            ctx->pc = 0x82EC44u;
            goto label_82ec44;
        }
    }
    ctx->pc = 0x82EB84u;
label_82eb84:
    // 0x82eb84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82eb88: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x82eb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x82eb8c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x82eb8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x82eb90: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82eb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82eb94: 0x26101540  addiu       $s0, $s0, 0x1540
    ctx->pc = 0x82eb94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5440));
    // 0x82eb98: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82EB98u;
    SET_GPR_U32(ctx, 31, 0x82EBA0u);
    ctx->pc = 0x82EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EB98u;
    // 0x82eb9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82EB98u, 0x82EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EBA0u;
label_82eba0:
    // 0x82eba0: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EBA0u;
    SET_GPR_U32(ctx, 31, 0x82EBA8u);
    ctx->pc = 0x82EBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EBA0u;
    // 0x82eba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EBA0u, 0x82EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EBA8u;
label_82eba8:
    // 0x82eba8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82ebac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ebacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ebb0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82ebb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82ebb4: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EBB4u;
    SET_GPR_U32(ctx, 31, 0x82EBBCu);
    ctx->pc = 0x82EBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EBB4u;
    // 0x82ebb8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EBB4u, 0x82EBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EBBCu;
label_82ebbc:
    // 0x82ebbc: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82EBBCu;
    SET_GPR_U32(ctx, 31, 0x82EBC4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82EBBCu, 0x82EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EBC4u;
label_82ebc4:
    // 0x82ebc4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x82ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x82ebc8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82ebc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82ebcc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82ebccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82ebd0: 0x3484b410  ori         $a0, $a0, 0xB410
    ctx->pc = 0x82ebd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46096);
    // 0x82ebd4: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x82ebd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x82ebd8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x82ebd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x82ebdc: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x82ebdcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 16)); // MMIO: 0x10000000
    // 0x82ebe0: 0x34a5b420  ori         $a1, $a1, 0xB420
    ctx->pc = 0x82ebe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46112);
    // 0x82ebe4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x82ebe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82ebe8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82ebe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82ebec: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x82ebecu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82ebf0: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x82ebf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x82ebf4: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x82ebf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x82ebf8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x82ebf8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82ebfc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82EBFCu;
    {
        const bool branch_taken_0x82ebfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EBFCu;
        // 0x82ec00: 0x3c025800  lui         $v0, 0x5800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22528 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ebfc) {
            ctx->pc = 0x82EC10u;
            goto label_82ec10;
        }
    }
    ctx->pc = 0x82EC04u;
    // 0x82ec04: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82EC04u;
    SET_GPR_U32(ctx, 31, 0x82EC0Cu);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82EC04u, 0x82EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EC0Cu;
label_82ec0c:
    // 0x82ec0c: 0x3c025800  lui         $v0, 0x5800
    ctx->pc = 0x82ec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22528 << 16));
label_82ec10:
    // 0x82ec10: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x82ec10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x82ec14: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x82ec14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x82ec18: 0xac222000  sw          $v0, 0x2000($at)
    ctx->pc = 0x82ec18u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 2)); // MMIO: 0x10002000
    // 0x82ec1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ec1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ec20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ec24: 0xae23082c  sw          $v1, 0x82C($s1)
    ctx->pc = 0x82ec24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 3));
    // 0x82ec28: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EC28u;
    SET_GPR_U32(ctx, 31, 0x82EC30u);
    ctx->pc = 0x82EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EC28u;
    // 0x82ec2c: 0xae220828  sw          $v0, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EC28u, 0x82EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EC30u;
label_82ec30:
    // 0x82ec30: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82ec34: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x82ec34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x82ec38: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82ec38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82ec3c: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82EC3Cu;
    SET_GPR_U32(ctx, 31, 0x82EC44u);
    ctx->pc = 0x82EC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EC3Cu;
    // 0x82ec40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82EC3Cu, 0x82EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EC44u;
label_82ec44:
    // 0x82ec44: 0xc20bcaa  jal         func_82F2A8
    ctx->pc = 0x82EC44u;
    SET_GPR_U32(ctx, 31, 0x82EC4Cu);
    ctx->pc = 0x82EC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EC44u;
    // 0x82ec48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F2A8u, 0x82EC44u, 0x82EC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EC4Cu;
label_82ec4c:
    // 0x82ec4c: 0xc20b9aa  jal         func_82E6A8
    ctx->pc = 0x82EC4Cu;
    SET_GPR_U32(ctx, 31, 0x82EC54u);
    ctx->pc = 0x82EC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EC4Cu;
    // 0x82ec50: 0x8e240868  lw          $a0, 0x868($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82E6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82E6A8u, 0x82EC4Cu, 0x82EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EC54u;
label_82ec54:
    // 0x82ec54: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x82ec54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82ec58: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x82ec58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82ec5c: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x82ec5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82ec60: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x82ec60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82ec64: 0x3e00008  jr          $ra
    ctx->pc = 0x82EC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EC64u;
        // 0x82ec68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82EC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82EC6Cu;
    // 0x82ec6c: 0x0  nop
    ctx->pc = 0x82ec6cu;
    // NOP
}
