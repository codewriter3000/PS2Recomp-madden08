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

// Function: FUN_00806d58
// Address: 0x806d58 - 0x806ef8
void FUN_00806d58_0x806d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00806d58_0x806d58");
#endif

    switch (ctx->pc) {
        case 0x806d98u: goto label_806d98;
        case 0x806db0u: goto label_806db0;
        case 0x806db8u: goto label_806db8;
        case 0x806dccu: goto label_806dcc;
        case 0x806ddcu: goto label_806ddc;
        case 0x806df8u: goto label_806df8;
        case 0x806e10u: goto label_806e10;
        case 0x806e24u: goto label_806e24;
        case 0x806e3cu: goto label_806e3c;
        case 0x806e64u: goto label_806e64;
        case 0x806e80u: goto label_806e80;
        case 0x806eb0u: goto label_806eb0;
        case 0x806ed0u: goto label_806ed0;
        default: break;
    }

    ctx->pc = 0x806d58u;

    // 0x806d58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x806d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x806d5c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x806d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x806d60: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x806d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x806d64: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x806d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x806d68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x806d68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806d6c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x806d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x806d70: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x806d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x806d74: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x806d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x806d78: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x806d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x806d7c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x806D7Cu;
    {
        const bool branch_taken_0x806d7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x806D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806D7Cu;
        // 0x806d80: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806d7c) {
            ctx->pc = 0x806DA0u;
            goto label_806da0;
        }
    }
    ctx->pc = 0x806D84u;
    // 0x806d84: 0x92260049  lbu         $a2, 0x49($s1)
    ctx->pc = 0x806d84u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 73)));
    // 0x806d88: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x806d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x806d8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x806d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806d90: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x806D90u;
    SET_GPR_U32(ctx, 31, 0x806D98u);
    ctx->pc = 0x806D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806D90u;
    // 0x806d94: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x806D90u, 0x806D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806D98u;
label_806d98:
    // 0x806d98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x806D98u;
    {
        const bool branch_taken_0x806d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x806d98) {
            ctx->pc = 0x806DB0u;
            goto label_806db0;
        }
    }
    ctx->pc = 0x806DA0u;
label_806da0:
    // 0x806da0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x806da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806da4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x806da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806da8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x806DA8u;
    SET_GPR_U32(ctx, 31, 0x806DB0u);
    ctx->pc = 0x806DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806DA8u;
    // 0x806dac: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x806DA8u, 0x806DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806DB0u;
label_806db0:
    // 0x806db0: 0xc201294  jal         func_804A50
    ctx->pc = 0x806DB0u;
    SET_GPR_U32(ctx, 31, 0x806DB8u);
    ctx->pc = 0x806DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806DB0u;
    // 0x806db4: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A50u, 0x806DB0u, 0x806DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806DB8u;
label_806db8:
    // 0x806db8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x806db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806dbc: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x806DBCu;
    {
        const bool branch_taken_0x806dbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x806DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806DBCu;
        // 0x806dc0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806dbc) {
            ctx->pc = 0x806EDCu;
            goto label_806edc;
        }
    }
    ctx->pc = 0x806DC4u;
    // 0x806dc4: 0xc201294  jal         func_804A50
    ctx->pc = 0x806DC4u;
    SET_GPR_U32(ctx, 31, 0x806DCCu);
    ctx->pc = 0x806DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806DC4u;
    // 0x806dc8: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A50u, 0x806DC4u, 0x806DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806DCCu;
label_806dcc:
    // 0x806dcc: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x806dccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x806dd0: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x806dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x806dd4: 0xc2025a2  jal         func_809688
    ctx->pc = 0x806DD4u;
    SET_GPR_U32(ctx, 31, 0x806DDCu);
    ctx->pc = 0x806DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806DD4u;
    // 0x806dd8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x806DD4u, 0x806DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806DDCu;
label_806ddc:
    // 0x806ddc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x806ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806de0: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x806DE0u;
    {
        const bool branch_taken_0x806de0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x806DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806DE0u;
        // 0x806de4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806de0) {
            ctx->pc = 0x806EDCu;
            goto label_806edc;
        }
    }
    ctx->pc = 0x806DE8u;
    // 0x806de8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x806de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x806dec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x806decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806df0: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x806DF0u;
    SET_GPR_U32(ctx, 31, 0x806DF8u);
    ctx->pc = 0x806DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806DF0u;
    // 0x806df4: 0x26320044  addiu       $s2, $s1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x806DF0u, 0x806DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806DF8u;
label_806df8:
    // 0x806df8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x806df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806dfc: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x806DFCu;
    {
        const bool branch_taken_0x806dfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x806E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806DFCu;
        // 0x806e00: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806dfc) {
            ctx->pc = 0x806E90u;
            goto label_806e90;
        }
    }
    ctx->pc = 0x806E04u;
    // 0x806e04: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x806e04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x806e08: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x806e08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x806e0c: 0x0  nop
    ctx->pc = 0x806e0cu;
    // NOP
label_806e10:
    // 0x806e10: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x806e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x806e14: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x806e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x806e18: 0x24c700f8  addiu       $a3, $a2, 0xF8
    ctx->pc = 0x806e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 248));
    // 0x806e1c: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x806E1Cu;
    SET_GPR_U32(ctx, 31, 0x806E24u);
    ctx->pc = 0x806E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806E1Cu;
    // 0x806e20: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x806E1Cu, 0x806E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806E24u;
label_806e24:
    // 0x806e24: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x806e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x806e28: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x806E28u;
    {
        const bool branch_taken_0x806e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x806e28) {
            ctx->pc = 0x806E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806E28u;
            // 0x806e2c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806E74u;
            goto label_806e74;
        }
    }
    ctx->pc = 0x806E30u;
    // 0x806e30: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x806e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x806e34: 0xc202020  jal         func_808080
    ctx->pc = 0x806E34u;
    SET_GPR_U32(ctx, 31, 0x806E3Cu);
    ctx->pc = 0x806E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806E34u;
    // 0x806e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808080u, 0x806E34u, 0x806E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806E3Cu;
label_806e3c:
    // 0x806e3c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x806e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x806e40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x806e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806e44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x806e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806e48: 0xa473000c  sh          $s3, 0xC($v1)
    ctx->pc = 0x806e48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 19));
    // 0x806e4c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x806e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x806e50: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x806e50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x806e54: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x806e54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x806e58: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x806e58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x806e5c: 0xc200e06  jal         func_803818
    ctx->pc = 0x806E5Cu;
    SET_GPR_U32(ctx, 31, 0x806E64u);
    ctx->pc = 0x806E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806E5Cu;
    // 0x806e60: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803818u, 0x806E5Cu, 0x806E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806E64u;
label_806e64:
    // 0x806e64: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x806e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x806e68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x806e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x806e6c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x806e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x806e70: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x806e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_806e74:
    // 0x806e74: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x806e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x806e78: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x806E78u;
    SET_GPR_U32(ctx, 31, 0x806E80u);
    ctx->pc = 0x806E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806E78u;
    // 0x806e7c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x806E78u, 0x806E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806E80u;
label_806e80:
    // 0x806e80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x806e80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806e84: 0x5200ffe2  beql        $s0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x806E84u;
    {
        const bool branch_taken_0x806e84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x806e84) {
            ctx->pc = 0x806E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806E84u;
            // 0x806e88: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806e10;
        }
    }
    ctx->pc = 0x806E8Cu;
    // 0x806e8c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x806e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_806e90:
    // 0x806e90: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x806E90u;
    {
        const bool branch_taken_0x806e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x806E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806E90u;
        // 0x806e94: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806e90) {
            ctx->pc = 0x806EB8u;
            goto label_806eb8;
        }
    }
    ctx->pc = 0x806E98u;
    // 0x806e98: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x806E98u;
    {
        const bool branch_taken_0x806e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x806E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806E98u;
        // 0x806e9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806e98) {
            ctx->pc = 0x806EB8u;
            goto label_806eb8;
        }
    }
    ctx->pc = 0x806EA0u;
    // 0x806ea0: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x806EA0u;
    {
        const bool branch_taken_0x806ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x806ea0) {
            ctx->pc = 0x806EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806EA0u;
            // 0x806ea4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806EBCu;
            goto label_806ebc;
        }
    }
    ctx->pc = 0x806EA8u;
    // 0x806ea8: 0xc202096  jal         func_808258
    ctx->pc = 0x806EA8u;
    SET_GPR_U32(ctx, 31, 0x806EB0u);
    ctx->pc = 0x806EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806EA8u;
    // 0x806eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808258u, 0x806EA8u, 0x806EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806EB0u;
label_806eb0:
    // 0x806eb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x806EB0u;
    {
        const bool branch_taken_0x806eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806EB0u;
        // 0x806eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806eb0) {
            ctx->pc = 0x806EC0u;
            goto label_806ec0;
        }
    }
    ctx->pc = 0x806EB8u;
label_806eb8:
    // 0x806eb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x806eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_806ebc:
    // 0x806ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x806ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_806ec0:
    // 0x806ec0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x806ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806ec4: 0xa2220040  sb          $v0, 0x40($s1)
    ctx->pc = 0x806ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x806ec8: 0xc200c84  jal         func_803210
    ctx->pc = 0x806EC8u;
    SET_GPR_U32(ctx, 31, 0x806ED0u);
    ctx->pc = 0x806ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806EC8u;
    // 0x806ecc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803210u, 0x806EC8u, 0x806ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806ED0u;
label_806ed0:
    // 0x806ed0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x806ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x806ed4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x806ed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806ed8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x806ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_806edc:
    // 0x806edc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x806edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x806ee0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x806ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x806ee4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x806ee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x806ee8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x806ee8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x806eec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x806eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x806ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x806EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x806EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806EF0u;
        // 0x806ef4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x806EF8u;
}
