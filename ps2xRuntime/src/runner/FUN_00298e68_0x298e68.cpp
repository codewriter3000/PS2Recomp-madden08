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

// Function: FUN_00298e68
// Address: 0x298e68 - 0x298ff8
void FUN_00298e68_0x298e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00298e68_0x298e68");
#endif

    switch (ctx->pc) {
        case 0x298eb0u: goto label_298eb0;
        case 0x298ec0u: goto label_298ec0;
        case 0x298edcu: goto label_298edc;
        case 0x298ef8u: goto label_298ef8;
        case 0x298f14u: goto label_298f14;
        case 0x298f30u: goto label_298f30;
        case 0x298f4cu: goto label_298f4c;
        case 0x298f68u: goto label_298f68;
        case 0x298f88u: goto label_298f88;
        case 0x298f98u: goto label_298f98;
        case 0x298fb4u: goto label_298fb4;
        case 0x298fc4u: goto label_298fc4;
        case 0x298fd4u: goto label_298fd4;
        default: break;
    }

    ctx->pc = 0x298e68u;

    // 0x298e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x298e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x298e6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x298e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x298e70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x298e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x298e74: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x298e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x298e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x298e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x298e7c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x298e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298e80: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x298e80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x298e84: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x298E84u;
    {
        const bool branch_taken_0x298e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x298E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298E84u;
        // 0x298e88: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298e84) {
            ctx->pc = 0x298FDCu;
            goto label_298fdc;
        }
    }
    ctx->pc = 0x298E8Cu;
    // 0x298e8c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x298e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x298e90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x298e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x298e94: 0x24429f50  addiu       $v0, $v0, -0x60B0
    ctx->pc = 0x298e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942544));
    // 0x298e98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x298e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x298e9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x298e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x298ea0: 0x800008  jr          $a0
    ctx->pc = 0x298EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x298EA8u: goto label_298ea8;
            case 0x298EB8u: goto label_298eb8;
            case 0x298EC8u: goto label_298ec8;
            case 0x298EE4u: goto label_298ee4;
            case 0x298F00u: goto label_298f00;
            case 0x298F1Cu: goto label_298f1c;
            case 0x298F38u: goto label_298f38;
            case 0x298F54u: goto label_298f54;
            case 0x298F70u: goto label_298f70;
            case 0x298F90u: goto label_298f90;
            case 0x298FA0u: goto label_298fa0;
            case 0x298FBCu: goto label_298fbc;
            case 0x298FCCu: goto label_298fcc;
            case 0x298FDCu: goto label_298fdc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298EA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x298EA8u;
label_298ea8:
    // 0x298ea8: 0xc0a5bc2  jal         func_296F08
    ctx->pc = 0x298EA8u;
    SET_GPR_U32(ctx, 31, 0x298EB0u);
    ctx->pc = 0x296F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296F08u, 0x298EA8u, 0x298EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298EB0u;
label_298eb0:
    // 0x298eb0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x298EB0u;
    {
        const bool branch_taken_0x298eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298EB0u;
        // 0x298eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298eb0) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298EB8u;
label_298eb8:
    // 0x298eb8: 0xc0a5c04  jal         func_297010
    ctx->pc = 0x298EB8u;
    SET_GPR_U32(ctx, 31, 0x298EC0u);
    ctx->pc = 0x297010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297010u, 0x298EB8u, 0x298EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298EC0u;
label_298ec0:
    // 0x298ec0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x298EC0u;
    {
        const bool branch_taken_0x298ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298EC0u;
        // 0x298ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298ec0) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298EC8u;
label_298ec8:
    // 0x298ec8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298ecc: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x298eccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298ed0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298ed4: 0xc0a5cac  jal         func_2972B0
    ctx->pc = 0x298ED4u;
    SET_GPR_U32(ctx, 31, 0x298EDCu);
    ctx->pc = 0x298ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298ED4u;
    // 0x298ed8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2972B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2972B0u, 0x298ED4u, 0x298EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298EDCu;
label_298edc:
    // 0x298edc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x298EDCu;
    {
        const bool branch_taken_0x298edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298EDCu;
        // 0x298ee0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298edc) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298EE4u;
label_298ee4:
    // 0x298ee4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298ee8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298eec: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298eecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298ef0: 0xc0a5ce2  jal         func_297388
    ctx->pc = 0x298EF0u;
    SET_GPR_U32(ctx, 31, 0x298EF8u);
    ctx->pc = 0x298EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298EF0u;
    // 0x298ef4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297388u, 0x298EF0u, 0x298EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298EF8u;
label_298ef8:
    // 0x298ef8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x298EF8u;
    {
        const bool branch_taken_0x298ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298EF8u;
        // 0x298efc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298ef8) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298F00u;
label_298f00:
    // 0x298f00: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298f04: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298f08: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298f0c: 0xc0a5dfe  jal         func_2977F8
    ctx->pc = 0x298F0Cu;
    SET_GPR_U32(ctx, 31, 0x298F14u);
    ctx->pc = 0x298F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298F0Cu;
    // 0x298f10: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2977F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2977F8u, 0x298F0Cu, 0x298F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298F14u;
label_298f14:
    // 0x298f14: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x298F14u;
    {
        const bool branch_taken_0x298f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298F14u;
        // 0x298f18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298f14) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298F1Cu;
label_298f1c:
    // 0x298f1c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298f20: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298f24: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298f24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298f28: 0xc0a5ec8  jal         func_297B20
    ctx->pc = 0x298F28u;
    SET_GPR_U32(ctx, 31, 0x298F30u);
    ctx->pc = 0x298F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298F28u;
    // 0x298f2c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B20u, 0x298F28u, 0x298F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298F30u;
label_298f30:
    // 0x298f30: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x298F30u;
    {
        const bool branch_taken_0x298f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298F30u;
        // 0x298f34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298f30) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298F38u;
label_298f38:
    // 0x298f38: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298f3c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298f40: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298f40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298f44: 0xc0a6076  jal         func_2981D8
    ctx->pc = 0x298F44u;
    SET_GPR_U32(ctx, 31, 0x298F4Cu);
    ctx->pc = 0x298F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298F44u;
    // 0x298f48: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2981D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2981D8u, 0x298F44u, 0x298F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298F4Cu;
label_298f4c:
    // 0x298f4c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x298F4Cu;
    {
        const bool branch_taken_0x298f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298F4Cu;
        // 0x298f50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298f4c) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298F54u;
label_298f54:
    // 0x298f54: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298f58: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x298f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298f5c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298f60: 0xc0a60b4  jal         func_2982D0
    ctx->pc = 0x298F60u;
    SET_GPR_U32(ctx, 31, 0x298F68u);
    ctx->pc = 0x298F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298F60u;
    // 0x298f64: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2982D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2982D0u, 0x298F60u, 0x298F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298F68u;
label_298f68:
    // 0x298f68: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x298F68u;
    {
        const bool branch_taken_0x298f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298F68u;
        // 0x298f6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298f68) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298F70u;
label_298f70:
    // 0x298f70: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x298f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x298f74: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x298f74u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298f78: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x298f78u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298f7c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x298f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298f80: 0xc0a60fe  jal         func_2983F8
    ctx->pc = 0x298F80u;
    SET_GPR_U32(ctx, 31, 0x298F88u);
    ctx->pc = 0x298F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298F80u;
    // 0x298f84: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2983F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2983F8u, 0x298F80u, 0x298F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298F88u;
label_298f88:
    // 0x298f88: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x298F88u;
    {
        const bool branch_taken_0x298f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298F88u;
        // 0x298f8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298f88) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298F90u;
label_298f90:
    // 0x298f90: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x298F90u;
    SET_GPR_U32(ctx, 31, 0x298F98u);
    ctx->pc = 0x298F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298F90u;
    // 0x298f94: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x298F90u, 0x298F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298F98u;
label_298f98:
    // 0x298f98: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x298F98u;
    {
        const bool branch_taken_0x298f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298F98u;
        // 0x298f9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298f98) {
            ctx->pc = 0x298FE4u;
            goto label_298fe4;
        }
    }
    ctx->pc = 0x298FA0u;
label_298fa0:
    // 0x298fa0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x298fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x298fa4: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x298fa4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298fa8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x298fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x298fac: 0xc0a61d0  jal         func_298740
    ctx->pc = 0x298FACu;
    SET_GPR_U32(ctx, 31, 0x298FB4u);
    ctx->pc = 0x298FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298FACu;
    // 0x298fb0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298740u, 0x298FACu, 0x298FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298FB4u;
label_298fb4:
    // 0x298fb4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x298FB4u;
    {
        const bool branch_taken_0x298fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298FB4u;
        // 0x298fb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298fb4) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298FBCu;
label_298fbc:
    // 0x298fbc: 0xc0a5c26  jal         func_297098
    ctx->pc = 0x298FBCu;
    SET_GPR_U32(ctx, 31, 0x298FC4u);
    ctx->pc = 0x297098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297098u, 0x298FBCu, 0x298FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298FC4u;
label_298fc4:
    // 0x298fc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x298FC4u;
    {
        const bool branch_taken_0x298fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298FC4u;
        // 0x298fc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298fc4) {
            ctx->pc = 0x298FE4u;
            goto label_298fe4;
        }
    }
    ctx->pc = 0x298FCCu;
label_298fcc:
    // 0x298fcc: 0xc1b7b92  jal         func_6DEE48
    ctx->pc = 0x298FCCu;
    SET_GPR_U32(ctx, 31, 0x298FD4u);
    ctx->pc = 0x298FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298FCCu;
    // 0x298fd0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEE48u, 0x298FCCu, 0x298FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298FD4u;
label_298fd4:
    // 0x298fd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x298FD4u;
    {
        const bool branch_taken_0x298fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298FD4u;
        // 0x298fd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298fd4) {
            ctx->pc = 0x298FE4u;
            goto label_298fe4;
        }
    }
    ctx->pc = 0x298FDCu;
label_298fdc:
    // 0x298fdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x298FDCu;
    {
        const bool branch_taken_0x298fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298FDCu;
        // 0x298fe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298fdc) {
            ctx->pc = 0x298FE8u;
            goto label_298fe8;
        }
    }
    ctx->pc = 0x298FE4u;
label_298fe4:
    // 0x298fe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x298fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_298fe8:
    // 0x298fe8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x298fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x298fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x298fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x298ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x298FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298FF0u;
        // 0x298ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298FF8u;
}
