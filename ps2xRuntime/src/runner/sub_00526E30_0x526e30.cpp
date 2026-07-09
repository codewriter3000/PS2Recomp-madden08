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

// Function: sub_00526E30
// Address: 0x526e30 - 0x5270b0
void sub_00526E30_0x526e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00526E30_0x526e30");
#endif

    switch (ctx->pc) {
        case 0x526e90u: goto label_526e90;
        case 0x526ea4u: goto label_526ea4;
        case 0x526eb8u: goto label_526eb8;
        case 0x526ec8u: goto label_526ec8;
        case 0x526eecu: goto label_526eec;
        case 0x526ef4u: goto label_526ef4;
        case 0x526efcu: goto label_526efc;
        case 0x526f34u: goto label_526f34;
        case 0x526f60u: goto label_526f60;
        case 0x526f8cu: goto label_526f8c;
        case 0x526fd4u: goto label_526fd4;
        case 0x526fe8u: goto label_526fe8;
        case 0x526ff8u: goto label_526ff8;
        case 0x527004u: goto label_527004;
        case 0x527034u: goto label_527034;
        case 0x527044u: goto label_527044;
        case 0x527074u: goto label_527074;
        default: break;
    }

    ctx->pc = 0x526e30u;

label_526e30:
    // 0x526e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x526e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x526e34: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x526e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526e38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x526e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x526e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x526e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x526e40: 0x8ca300a0  lw          $v1, 0xA0($a1)
    ctx->pc = 0x526e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 160)));
    // 0x526e44: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x526e44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x526e48: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x526E48u;
    {
        const bool branch_taken_0x526e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x526E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526E48u;
        // 0x526e4c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526e48) {
            ctx->pc = 0x526F8Cu;
            goto label_526f8c;
        }
    }
    ctx->pc = 0x526E50u;
    // 0x526e50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x526e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x526e54: 0x24422510  addiu       $v0, $v0, 0x2510
    ctx->pc = 0x526e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9488));
    // 0x526e58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x526e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x526e5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x526e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x526e60: 0x800008  jr          $a0
    ctx->pc = 0x526E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x526E68u: goto label_526e68;
            case 0x526ED0u: goto label_526ed0;
            case 0x526F04u: goto label_526f04;
            case 0x526F8Cu: goto label_526f8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x526E60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x526E68u;
label_526e68:
    // 0x526e68: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x526e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x526e6c: 0x8c43b400  lw          $v1, -0x4C00($v0)
    ctx->pc = 0x526e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91B400u));
    // 0x526e70: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x526E70u;
    {
        const bool branch_taken_0x526e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x526E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526E70u;
        // 0x526e74: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526e70) {
            ctx->pc = 0x526EC0u;
            goto label_526ec0;
        }
    }
    ctx->pc = 0x526E78u;
    // 0x526e78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x526e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526e7c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x526e7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x526e80: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x526E80u;
    {
        const bool branch_taken_0x526e80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x526e80) {
            ctx->pc = 0x526EC0u;
            goto label_526ec0;
        }
    }
    ctx->pc = 0x526E88u;
    // 0x526e88: 0xc1059c6  jal         func_416718
    ctx->pc = 0x526E88u;
    SET_GPR_U32(ctx, 31, 0x526E90u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x526E88u, 0x526E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526E90u;
label_526e90:
    // 0x526e90: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x526e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x526e94: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x526E94u;
    {
        const bool branch_taken_0x526e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x526e94) {
            ctx->pc = 0x526EB0u;
            goto label_526eb0;
        }
    }
    ctx->pc = 0x526E9Cu;
    // 0x526e9c: 0xc1059c6  jal         func_416718
    ctx->pc = 0x526E9Cu;
    SET_GPR_U32(ctx, 31, 0x526EA4u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x526E9Cu, 0x526EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526EA4u;
label_526ea4:
    // 0x526ea4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x526ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x526ea8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x526EA8u;
    {
        const bool branch_taken_0x526ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x526ea8) {
            ctx->pc = 0x526EC0u;
            goto label_526ec0;
        }
    }
    ctx->pc = 0x526EB0u;
label_526eb0:
    // 0x526eb0: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x526EB0u;
    SET_GPR_U32(ctx, 31, 0x526EB8u);
    ctx->pc = 0x526EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526EB0u;
    // 0x526eb4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x526EB0u, 0x526EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526EB8u;
label_526eb8:
    // 0x526eb8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x526EB8u;
    {
        const bool branch_taken_0x526eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526EB8u;
        // 0x526ebc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526eb8) {
            ctx->pc = 0x526F90u;
            goto label_526f90;
        }
    }
    ctx->pc = 0x526EC0u;
label_526ec0:
    // 0x526ec0: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x526EC0u;
    SET_GPR_U32(ctx, 31, 0x526EC8u);
    ctx->pc = 0x526EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526EC0u;
    // 0x526ec4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x526EC0u, 0x526EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526EC8u;
label_526ec8:
    // 0x526ec8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x526EC8u;
    {
        const bool branch_taken_0x526ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526EC8u;
        // 0x526ecc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526ec8) {
            ctx->pc = 0x526F90u;
            goto label_526f90;
        }
    }
    ctx->pc = 0x526ED0u;
label_526ed0:
    // 0x526ed0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x526ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x526ed4: 0x2442b378  addiu       $v0, $v0, -0x4C88
    ctx->pc = 0x526ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x526ed8: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x526ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91B3FCu));
    // 0x526edc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x526EDCu;
    {
        const bool branch_taken_0x526edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x526edc) {
            ctx->pc = 0x526EF4u;
            goto label_526ef4;
        }
    }
    ctx->pc = 0x526EE4u;
    // 0x526ee4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x526EE4u;
    SET_GPR_U32(ctx, 31, 0x526EECu);
    ctx->pc = 0x526EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526EE4u;
    // 0x526ee8: 0xac400084  sw          $zero, 0x84($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x526EE4u, 0x526EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526EECu;
label_526eec:
    // 0x526eec: 0xc164b84  jal         func_592E10
    ctx->pc = 0x526EECu;
    SET_GPR_U32(ctx, 31, 0x526EF4u);
    ctx->pc = 0x526EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526EECu;
    // 0x526ef0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x526EECu, 0x526EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526EF4u;
label_526ef4:
    // 0x526ef4: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x526EF4u;
    SET_GPR_U32(ctx, 31, 0x526EFCu);
    ctx->pc = 0x526EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526EF4u;
    // 0x526ef8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x526EF4u, 0x526EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526EFCu;
label_526efc:
    // 0x526efc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x526EFCu;
    {
        const bool branch_taken_0x526efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526EFCu;
        // 0x526f00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526efc) {
            ctx->pc = 0x526F90u;
            goto label_526f90;
        }
    }
    ctx->pc = 0x526F04u;
label_526f04:
    // 0x526f04: 0x8ca200a0  lw          $v0, 0xA0($a1)
    ctx->pc = 0x526f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 160)));
    // 0x526f08: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x526f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x526f0c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x526f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x526f10: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x526F10u;
    {
        const bool branch_taken_0x526f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x526F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526F10u;
        // 0x526f14: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526f10) {
            ctx->pc = 0x526F2Cu;
            goto label_526f2c;
        }
    }
    ctx->pc = 0x526F18u;
    // 0x526f18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x526f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526f1c: 0x2443b378  addiu       $v1, $v0, -0x4C88
    ctx->pc = 0x526f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x526f20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x526f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526f24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x526F24u;
    {
        const bool branch_taken_0x526f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526F24u;
        // 0x526f28: 0xa0640090  sb          $a0, 0x90($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 144), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526f24) {
            ctx->pc = 0x526F44u;
            goto label_526f44;
        }
    }
    ctx->pc = 0x526F2Cu;
label_526f2c:
    // 0x526f2c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x526F2Cu;
    SET_GPR_U32(ctx, 31, 0x526F34u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x526F2Cu, 0x526F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526F34u;
label_526f34:
    // 0x526f34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x526F34u;
    {
        const bool branch_taken_0x526f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x526F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526F34u;
        // 0x526f38: 0x3c050092  lui         $a1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526f34) {
            ctx->pc = 0x526F44u;
            goto label_526f44;
        }
    }
    ctx->pc = 0x526F3Cu;
    // 0x526f3c: 0x24a2b378  addiu       $v0, $a1, -0x4C88
    ctx->pc = 0x526f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947704));
    // 0x526f40: 0xa0400090  sb          $zero, 0x90($v0)
    ctx->pc = 0x526f40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 144), (uint8_t)GPR_U32(ctx, 0));
label_526f44:
    // 0x526f44: 0x24b0b378  addiu       $s0, $a1, -0x4C88
    ctx->pc = 0x526f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947704));
    // 0x526f48: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x526f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x526f4c: 0x86020082  lh          $v0, 0x82($s0)
    ctx->pc = 0x526f4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 130)));
    // 0x526f50: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x526F50u;
    {
        const bool branch_taken_0x526f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x526f50) {
            ctx->pc = 0x526F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x526F50u;
            // 0x526f54: 0x86040080  lh          $a0, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x526F64u;
            goto label_526f64;
        }
    }
    ctx->pc = 0x526F58u;
    // 0x526f58: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x526F58u;
    SET_GPR_U32(ctx, 31, 0x526F60u);
    ctx->pc = 0x526F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526F58u;
    // 0x526f5c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x526F58u, 0x526F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526F60u;
label_526f60:
    // 0x526f60: 0x86040080  lh          $a0, 0x80($s0)
    ctx->pc = 0x526f60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 128)));
label_526f64:
    // 0x526f64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x526f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x526f68: 0x50820009  beql        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x526F68u;
    {
        const bool branch_taken_0x526f68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x526f68) {
            ctx->pc = 0x526F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x526F68u;
            // 0x526f6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x526F90u;
            goto label_526f90;
        }
    }
    ctx->pc = 0x526F70u;
    // 0x526f70: 0x96020082  lhu         $v0, 0x82($s0)
    ctx->pc = 0x526f70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 130)));
    // 0x526f74: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x526f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x526f78: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x526f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x526f7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x526F7Cu;
    {
        const bool branch_taken_0x526f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x526F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526F7Cu;
        // 0x526f80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526f7c) {
            ctx->pc = 0x526F90u;
            goto label_526f90;
        }
    }
    ctx->pc = 0x526F84u;
    // 0x526f84: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x526F84u;
    SET_GPR_U32(ctx, 31, 0x526F8Cu);
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x526F84u, 0x526F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526F8Cu;
label_526f8c:
    // 0x526f8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x526f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_526f90:
    // 0x526f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x526f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x526f94: 0x3e00008  jr          $ra
    ctx->pc = 0x526F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x526F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526F94u;
        // 0x526f98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x526F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x526F9Cu;
    // 0x526f9c: 0x0  nop
    ctx->pc = 0x526f9cu;
    // NOP
    // 0x526fa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x526fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x526fa4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x526fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x526fa8: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x526fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x526fac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x526facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x526fb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x526fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x526fb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x526fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526fb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x526fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x526fbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x526fbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x526fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x526fc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x526FC4u;
    {
        const bool branch_taken_0x526fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x526FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526FC4u;
        // 0x526fc8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526fc4) {
            ctx->pc = 0x526FD8u;
            goto label_526fd8;
        }
    }
    ctx->pc = 0x526FCCu;
    // 0x526fcc: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x526FCCu;
    SET_GPR_U32(ctx, 31, 0x526FD4u);
    ctx->pc = 0x526FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526FCCu;
    // 0x526fd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x526FCCu, 0x526FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526FD4u;
label_526fd4:
    // 0x526fd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x526fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_526fd8:
    // 0x526fd8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x526FD8u;
    {
        const bool branch_taken_0x526fd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x526FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526FD8u;
        // 0x526fdc: 0x2e22000d  sltiu       $v0, $s1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x526fd8) {
            ctx->pc = 0x527008u;
            goto label_527008;
        }
    }
    ctx->pc = 0x526FE0u;
    // 0x526fe0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x526FE0u;
    SET_GPR_U32(ctx, 31, 0x526FE8u);
    ctx->pc = 0x526FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526FE0u;
    // 0x526fe4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x526FE0u, 0x526FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526FE8u;
label_526fe8:
    // 0x526fe8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x526FE8u;
    {
        const bool branch_taken_0x526fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x526FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526FE8u;
        // 0x526fec: 0x2e22000d  sltiu       $v0, $s1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x526fe8) {
            ctx->pc = 0x527008u;
            goto label_527008;
        }
    }
    ctx->pc = 0x526FF0u;
    // 0x526ff0: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x526FF0u;
    SET_GPR_U32(ctx, 31, 0x526FF8u);
    ctx->pc = 0x526FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526FF0u;
    // 0x526ff4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x526FF0u, 0x526FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526FF8u;
label_526ff8:
    // 0x526ff8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x526ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526ffc: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x526FFCu;
    SET_GPR_U32(ctx, 31, 0x527004u);
    ctx->pc = 0x527000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526FFCu;
    // 0x527000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x526FFCu, 0x527004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527004u;
label_527004:
    // 0x527004: 0x2e22000d  sltiu       $v0, $s1, 0xD
    ctx->pc = 0x527004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_527008:
    // 0x527008: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x527008u;
    {
        const bool branch_taken_0x527008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527008u;
        // 0x52700c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527008) {
            ctx->pc = 0x527094u;
            goto label_527094;
        }
    }
    ctx->pc = 0x527010u;
    // 0x527010: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x527010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x527014: 0x24422560  addiu       $v0, $v0, 0x2560
    ctx->pc = 0x527014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9568));
    // 0x527018: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x527018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52701c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52701cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x527020: 0x800008  jr          $a0
    ctx->pc = 0x527020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x527028u: goto label_527028;
            case 0x52703Cu: goto label_52703c;
            case 0x52704Cu: goto label_52704c;
            case 0x52706Cu: goto label_52706c;
            case 0x527094u: goto label_527094;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x527020u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x527028u;
label_527028:
    // 0x527028: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52702c: 0xc149b0a  jal         func_526C28
    ctx->pc = 0x52702Cu;
    SET_GPR_U32(ctx, 31, 0x527034u);
    ctx->pc = 0x527030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52702Cu;
    // 0x527030: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x526C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x526C28u, 0x52702Cu, 0x527034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527034u;
label_527034:
    // 0x527034: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x527034u;
    {
        const bool branch_taken_0x527034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527034u;
        // 0x527038: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527034) {
            ctx->pc = 0x527098u;
            goto label_527098;
        }
    }
    ctx->pc = 0x52703Cu;
label_52703c:
    // 0x52703c: 0xc149b8c  jal         func_526E30
    ctx->pc = 0x52703Cu;
    SET_GPR_U32(ctx, 31, 0x527044u);
    ctx->pc = 0x527040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52703Cu;
    // 0x527040: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x526E30u;
    goto label_526e30;
    ctx->pc = 0x527044u;
label_527044:
    // 0x527044: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x527044u;
    {
        const bool branch_taken_0x527044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527044u;
        // 0x527048: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527044) {
            ctx->pc = 0x527098u;
            goto label_527098;
        }
    }
    ctx->pc = 0x52704Cu;
label_52704c:
    // 0x52704c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x52704cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x527050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x527050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x527054: 0x2442b378  addiu       $v0, $v0, -0x4C88
    ctx->pc = 0x527054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x527058: 0x90440090  lbu         $a0, 0x90($v0)
    ctx->pc = 0x527058u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x91B408u));
    // 0x52705c: 0x5083000d  beql        $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x52705Cu;
    {
        const bool branch_taken_0x52705c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x52705c) {
            ctx->pc = 0x527060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52705Cu;
            // 0x527060: 0xa0440091  sb          $a0, 0x91($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 145), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x527094u;
            goto label_527094;
        }
    }
    ctx->pc = 0x527064u;
    // 0x527064: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x527064u;
    {
        const bool branch_taken_0x527064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527064u;
        // 0x527068: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527064) {
            ctx->pc = 0x527098u;
            goto label_527098;
        }
    }
    ctx->pc = 0x52706Cu;
label_52706c:
    // 0x52706c: 0xc149b6c  jal         func_526DB0
    ctx->pc = 0x52706Cu;
    SET_GPR_U32(ctx, 31, 0x527074u);
    ctx->pc = 0x526DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x526DB0u, 0x52706Cu, 0x527074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527074u;
label_527074:
    // 0x527074: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x527074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x527078: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x527078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52707c: 0x2442b378  addiu       $v0, $v0, -0x4C88
    ctx->pc = 0x52707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x527080: 0x90430090  lbu         $v1, 0x90($v0)
    ctx->pc = 0x527080u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91B408u));
    // 0x527084: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x527084u;
    {
        const bool branch_taken_0x527084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x527088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527084u;
        // 0x527088: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527084) {
            ctx->pc = 0x527098u;
            goto label_527098;
        }
    }
    ctx->pc = 0x52708Cu;
    // 0x52708c: 0xa0400091  sb          $zero, 0x91($v0)
    ctx->pc = 0x52708cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 145), (uint8_t)GPR_U32(ctx, 0));
    // 0x527090: 0xa0400090  sb          $zero, 0x90($v0)
    ctx->pc = 0x527090u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 144), (uint8_t)GPR_U32(ctx, 0));
label_527094:
    // 0x527094: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x527094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_527098:
    // 0x527098: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x527098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52709c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52709cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5270a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5270a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5270a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5270A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5270A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5270A4u;
        // 0x5270a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5270A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5270ACu;
    // 0x5270ac: 0x0  nop
    ctx->pc = 0x5270acu;
    // NOP
}
