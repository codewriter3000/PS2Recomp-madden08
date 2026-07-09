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

// Function: FUN_00405f18
// Address: 0x405f18 - 0x406080
void FUN_00405f18_0x405f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00405f18_0x405f18");
#endif

    switch (ctx->pc) {
        case 0x405f80u: goto label_405f80;
        case 0x405f9cu: goto label_405f9c;
        case 0x405fb8u: goto label_405fb8;
        case 0x405fd0u: goto label_405fd0;
        case 0x405ff0u: goto label_405ff0;
        case 0x40600cu: goto label_40600c;
        case 0x40602cu: goto label_40602c;
        case 0x406044u: goto label_406044;
        case 0x406058u: goto label_406058;
        default: break;
    }

    ctx->pc = 0x405f18u;

    // 0x405f18: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x405f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x405f1c: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x405f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x405f20: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x405f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x405f24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x405f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f28: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x405f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x405f2c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x405f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f30: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x405f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x405f34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x405f34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f38: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x405f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x405f3c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x405f3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f40: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x405f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x405f44: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x405f44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f48: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x405f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x405f4c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x405f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x405f50: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x405F50u;
    {
        const bool branch_taken_0x405f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405F50u;
        // 0x405f54: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405f50) {
            ctx->pc = 0x405F6Cu;
            goto label_405f6c;
        }
    }
    ctx->pc = 0x405F58u;
    // 0x405f58: 0x12000040  beqz        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x405F58u;
    {
        const bool branch_taken_0x405f58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x405F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405F58u;
        // 0x405f5c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405f58) {
            ctx->pc = 0x40605Cu;
            goto label_40605c;
        }
    }
    ctx->pc = 0x405F60u;
    // 0x405f60: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x405f60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x405f64: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x405F64u;
    {
        const bool branch_taken_0x405f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405F64u;
        // 0x405f68: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405f64) {
            ctx->pc = 0x40605Cu;
            goto label_40605c;
        }
    }
    ctx->pc = 0x405F6Cu;
label_405f6c:
    // 0x405f6c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x405F6Cu;
    {
        const bool branch_taken_0x405f6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x405F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405F6Cu;
        // 0x405f70: 0x26440754  addiu       $a0, $s2, 0x754 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1876));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405f6c) {
            ctx->pc = 0x405F80u;
            goto label_405f80;
        }
    }
    ctx->pc = 0x405F74u;
    // 0x405f74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x405f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f78: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x405F78u;
    SET_GPR_U32(ctx, 31, 0x405F80u);
    ctx->pc = 0x405F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405F78u;
    // 0x405f7c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x405F78u, 0x405F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405F80u;
label_405f80:
    // 0x405f80: 0xae510954  sw          $s1, 0x954($s2)
    ctx->pc = 0x405f80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2388), GPR_U32(ctx, 17));
    // 0x405f84: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x405f84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x405f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f8c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x405f8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405f94: 0xc100f56  jal         func_403D58
    ctx->pc = 0x405F94u;
    SET_GPR_U32(ctx, 31, 0x405F9Cu);
    ctx->pc = 0x405F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405F94u;
    // 0x405f98: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x405F94u, 0x405F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405F9Cu;
label_405f9c:
    // 0x405f9c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405fa0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405fa4: 0x24c632d0  addiu       $a2, $a2, 0x32D0
    ctx->pc = 0x405fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13008));
    // 0x405fa8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x405fa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405fac: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x405facu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405fb0: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x405FB0u;
    SET_GPR_U32(ctx, 31, 0x405FB8u);
    ctx->pc = 0x405FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405FB0u;
    // 0x405fb4: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x405FB0u, 0x405FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405FB8u;
label_405fb8:
    // 0x405fb8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405fbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405fc0: 0x24c63258  addiu       $a2, $a2, 0x3258
    ctx->pc = 0x405fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12888));
    // 0x405fc4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x405fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x405fc8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405FC8u;
    SET_GPR_U32(ctx, 31, 0x405FD0u);
    ctx->pc = 0x405FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405FC8u;
    // 0x405fcc: 0x26470744  addiu       $a3, $s2, 0x744 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405FC8u, 0x405FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405FD0u;
label_405fd0:
    // 0x405fd0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x405fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x405fd4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x405FD4u;
    {
        const bool branch_taken_0x405fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x405FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405FD4u;
        // 0x405fd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405fd4) {
            ctx->pc = 0x406014u;
            goto label_406014;
        }
    }
    ctx->pc = 0x405FDCu;
    // 0x405fdc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405fe0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x405fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405fe4: 0x24c63360  addiu       $a2, $a2, 0x3360
    ctx->pc = 0x405fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13152));
    // 0x405fe8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405FE8u;
    SET_GPR_U32(ctx, 31, 0x405FF0u);
    ctx->pc = 0x405FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405FE8u;
    // 0x405fec: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405FE8u, 0x405FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405FF0u;
label_405ff0:
    // 0x405ff0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405ff4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x405ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x405ff8: 0x24c63368  addiu       $a2, $a2, 0x3368
    ctx->pc = 0x405ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13160));
    // 0x405ffc: 0x24e73370  addiu       $a3, $a3, 0x3370
    ctx->pc = 0x405ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13168));
    // 0x406000: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x406000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406004: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x406004u;
    SET_GPR_U32(ctx, 31, 0x40600Cu);
    ctx->pc = 0x406008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406004u;
    // 0x406008: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x406004u, 0x40600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40600Cu;
label_40600c:
    // 0x40600c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x40600Cu;
    {
        const bool branch_taken_0x40600c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x406010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40600Cu;
        // 0x406010: 0x3c054550  lui         $a1, 0x4550 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17744 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40600c) {
            ctx->pc = 0x406048u;
            goto label_406048;
        }
    }
    ctx->pc = 0x406014u;
label_406014:
    // 0x406014: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x406014u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x406018: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x406018u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x40601c: 0x24c63368  addiu       $a2, $a2, 0x3368
    ctx->pc = 0x40601cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13160));
    // 0x406020: 0x24e73378  addiu       $a3, $a3, 0x3378
    ctx->pc = 0x406020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13176));
    // 0x406024: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x406024u;
    SET_GPR_U32(ctx, 31, 0x40602Cu);
    ctx->pc = 0x406028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406024u;
    // 0x406028: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x406024u, 0x40602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40602Cu;
label_40602c:
    // 0x40602c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40602cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x406030: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x406030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406034: 0x24c63360  addiu       $a2, $a2, 0x3360
    ctx->pc = 0x406034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13152));
    // 0x406038: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x406038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40603c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40603Cu;
    SET_GPR_U32(ctx, 31, 0x406044u);
    ctx->pc = 0x406040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40603Cu;
    // 0x406040: 0x26470754  addiu       $a3, $s2, 0x754 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1876));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40603Cu, 0x406044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406044u;
label_406044:
    // 0x406044: 0x3c054550  lui         $a1, 0x4550
    ctx->pc = 0x406044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17744 << 16));
label_406048:
    // 0x406048: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x406048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40604c: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x40604cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
    // 0x406050: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x406050u;
    SET_GPR_U32(ctx, 31, 0x406058u);
    ctx->pc = 0x406054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406050u;
    // 0x406054: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x406050u, 0x406058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406058u;
label_406058:
    // 0x406058: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x406058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40605c:
    // 0x40605c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x40605cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x406060: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x406060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x406064: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x406064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x406068: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x406068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x40606c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x40606cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x406070: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x406070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x406074: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x406074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x406078: 0x3e00008  jr          $ra
    ctx->pc = 0x406078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406078u;
        // 0x40607c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x406080u;
}
