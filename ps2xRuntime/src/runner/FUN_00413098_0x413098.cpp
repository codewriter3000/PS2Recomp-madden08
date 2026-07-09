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

// Function: FUN_00413098
// Address: 0x413098 - 0x4131e8
void FUN_00413098_0x413098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413098_0x413098");
#endif

    switch (ctx->pc) {
        case 0x4130d4u: goto label_4130d4;
        case 0x4130d8u: goto label_4130d8;
        case 0x4130f8u: goto label_4130f8;
        case 0x413114u: goto label_413114;
        case 0x413148u: goto label_413148;
        case 0x4131a8u: goto label_4131a8;
        case 0x4131ccu: goto label_4131cc;
        default: break;
    }

    ctx->pc = 0x413098u;

    // 0x413098: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x413098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41309c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x41309cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4130a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4130a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4130a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4130a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4130a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4130a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4130ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4130acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4130b0: 0x8f8509a0  lw          $a1, 0x9A0($gp)
    ctx->pc = 0x4130b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x4130b4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4130b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4130b8: 0x8ca200e0  lw          $v0, 0xE0($a1)
    ctx->pc = 0x4130b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 224)));
    // 0x4130bc: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4130BCu;
    {
        const bool branch_taken_0x4130bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4130C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4130BCu;
        // 0x4130c0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4130bc) {
            ctx->pc = 0x4130D0u;
            goto label_4130d0;
        }
    }
    ctx->pc = 0x4130C4u;
    // 0x4130c4: 0x8ca200ec  lw          $v0, 0xEC($a1)
    ctx->pc = 0x4130c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
    // 0x4130c8: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x4130C8u;
    {
        const bool branch_taken_0x4130c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4130CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4130C8u;
        // 0x4130cc: 0x8f8309a0  lw          $v1, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4130c8) {
            ctx->pc = 0x41318Cu;
            goto label_41318c;
        }
    }
    ctx->pc = 0x4130D0u;
label_4130d0:
    // 0x4130d0: 0x8f8809a0  lw          $t0, 0x9A0($gp)
    ctx->pc = 0x4130d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
label_4130d4:
    // 0x4130d4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4130d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_4130d8:
    // 0x4130d8: 0x24a550a0  addiu       $a1, $a1, 0x50A0
    ctx->pc = 0x4130d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20640));
    // 0x4130dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4130dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4130e0: 0x250a00f4  addiu       $t2, $t0, 0xF4
    ctx->pc = 0x4130e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 244));
    // 0x4130e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4130e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4130e8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4130e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4130ec: 0x250800e8  addiu       $t0, $t0, 0xE8
    ctx->pc = 0x4130ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 232));
    // 0x4130f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4130F0u;
    SET_GPR_U32(ctx, 31, 0x4130F8u);
    ctx->pc = 0x4130F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4130F0u;
    // 0x4130f4: 0x37a90004  ori         $t1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4130F0u, 0x4130F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4130F8u;
label_4130f8:
    // 0x4130f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4130f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4130fc: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4130FCu;
    {
        const bool branch_taken_0x4130fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x413100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4130FCu;
        // 0x413100: 0x8f8209a0  lw          $v0, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4130fc) {
            ctx->pc = 0x413188u;
            goto label_413188;
        }
    }
    ctx->pc = 0x413104u;
    // 0x413104: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x413104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413108: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x413108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41310c: 0xc104b42  jal         func_412D08
    ctx->pc = 0x41310Cu;
    SET_GPR_U32(ctx, 31, 0x413114u);
    ctx->pc = 0x413110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41310Cu;
    // 0x413110: 0x8c4500e8  lw          $a1, 0xE8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412D08u, 0x41310Cu, 0x413114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413114u;
label_413114:
    // 0x413114: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x413114u;
    {
        const bool branch_taken_0x413114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x413118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413114u;
        // 0x413118: 0x8f8409a0  lw          $a0, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413114) {
            ctx->pc = 0x413134u;
            goto label_413134;
        }
    }
    ctx->pc = 0x41311Cu;
    // 0x41311c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x41311cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413120: 0x8c8200e0  lw          $v0, 0xE0($a0)
    ctx->pc = 0x413120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x413124: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x413124u;
    {
        const bool branch_taken_0x413124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x413128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413124u;
        // 0x413128: 0x8f8209a0  lw          $v0, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413124) {
            ctx->pc = 0x413138u;
            goto label_413138;
        }
    }
    ctx->pc = 0x41312Cu;
    // 0x41312c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x41312cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x413130: 0xac8200e0  sw          $v0, 0xE0($a0)
    ctx->pc = 0x413130u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 2));
label_413134:
    // 0x413134: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
label_413138:
    // 0x413138: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x413138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41313c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x41313cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x413140: 0xc104b42  jal         func_412D08
    ctx->pc = 0x413140u;
    SET_GPR_U32(ctx, 31, 0x413148u);
    ctx->pc = 0x413144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413140u;
    // 0x413144: 0x8c4500f4  lw          $a1, 0xF4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412D08u, 0x413140u, 0x413148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413148u;
label_413148:
    // 0x413148: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x413148u;
    {
        const bool branch_taken_0x413148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413148u;
        // 0x41314c: 0x8f8409a0  lw          $a0, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413148) {
            ctx->pc = 0x413164u;
            goto label_413164;
        }
    }
    ctx->pc = 0x413150u;
    // 0x413150: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x413150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413154: 0x8c8200ec  lw          $v0, 0xEC($a0)
    ctx->pc = 0x413154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x413158: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x413158u;
    {
        const bool branch_taken_0x413158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413158u;
        // 0x41315c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413158) {
            ctx->pc = 0x413164u;
            goto label_413164;
        }
    }
    ctx->pc = 0x413160u;
    // 0x413160: 0xac8200ec  sw          $v0, 0xEC($a0)
    ctx->pc = 0x413160u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 2));
label_413164:
    // 0x413164: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x413164u;
    {
        const bool branch_taken_0x413164 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x413168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413164u;
        // 0x413168: 0x8f8309a0  lw          $v1, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413164) {
            ctx->pc = 0x413188u;
            goto label_413188;
        }
    }
    ctx->pc = 0x41316Cu;
    // 0x41316c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x41316cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413170: 0x8c6200e0  lw          $v0, 0xE0($v1)
    ctx->pc = 0x413170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x413174: 0x1044ffd7  beq         $v0, $a0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x413174u;
    {
        const bool branch_taken_0x413174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x413178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413174u;
        // 0x413178: 0x8f8809a0  lw          $t0, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413174) {
            ctx->pc = 0x4130D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4130d4;
        }
    }
    ctx->pc = 0x41317Cu;
    // 0x41317c: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x41317cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x413180: 0x5044ffd5  beql        $v0, $a0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x413180u;
    {
        const bool branch_taken_0x413180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x413180) {
            ctx->pc = 0x413184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x413180u;
            // 0x413184: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4130D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4130d8;
        }
    }
    ctx->pc = 0x413188u;
label_413188:
    // 0x413188: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x413188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
label_41318c:
    // 0x41318c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x41318cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413190: 0x8c6200e0  lw          $v0, 0xE0($v1)
    ctx->pc = 0x413190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x413194: 0x54500007  bnel        $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x413194u;
    {
        const bool branch_taken_0x413194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x413194) {
            ctx->pc = 0x413198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x413194u;
            // 0x413198: 0x8f8309a0  lw          $v1, 0x9A0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4131B4u;
            goto label_4131b4;
        }
    }
    ctx->pc = 0x41319Cu;
    // 0x41319c: 0x8c6400e8  lw          $a0, 0xE8($v1)
    ctx->pc = 0x41319cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 232)));
    // 0x4131a0: 0xc104b0c  jal         func_412C30
    ctx->pc = 0x4131A0u;
    SET_GPR_U32(ctx, 31, 0x4131A8u);
    ctx->pc = 0x4131A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4131A0u;
    // 0x4131a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412C30u, 0x4131A0u, 0x4131A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4131A8u;
label_4131a8:
    // 0x4131a8: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x4131a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x4131ac: 0xac6200e0  sw          $v0, 0xE0($v1)
    ctx->pc = 0x4131acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 2));
    // 0x4131b0: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x4131b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
label_4131b4:
    // 0x4131b4: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x4131b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x4131b8: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4131B8u;
    {
        const bool branch_taken_0x4131b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4131BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4131B8u;
        // 0x4131bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4131b8) {
            ctx->pc = 0x4131D8u;
            goto label_4131d8;
        }
    }
    ctx->pc = 0x4131C0u;
    // 0x4131c0: 0x8c6400f4  lw          $a0, 0xF4($v1)
    ctx->pc = 0x4131c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
    // 0x4131c4: 0xc104b0c  jal         func_412C30
    ctx->pc = 0x4131C4u;
    SET_GPR_U32(ctx, 31, 0x4131CCu);
    ctx->pc = 0x4131C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4131C4u;
    // 0x4131c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412C30u, 0x4131C4u, 0x4131CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4131CCu;
label_4131cc:
    // 0x4131cc: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x4131ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x4131d0: 0xac6200ec  sw          $v0, 0xEC($v1)
    ctx->pc = 0x4131d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 2));
    // 0x4131d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4131d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4131d8:
    // 0x4131d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4131d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4131dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4131dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4131e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4131E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4131E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4131E0u;
        // 0x4131e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4131E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4131E8u;
}
