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

// Function: sub_00481198
// Address: 0x481198 - 0x481288
void sub_00481198_0x481198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481198_0x481198");
#endif

    switch (ctx->pc) {
        case 0x4811bcu: goto label_4811bc;
        case 0x4811d8u: goto label_4811d8;
        case 0x4811f4u: goto label_4811f4;
        case 0x4811f8u: goto label_4811f8;
        case 0x481200u: goto label_481200;
        case 0x481224u: goto label_481224;
        case 0x48122cu: goto label_48122c;
        case 0x481240u: goto label_481240;
        case 0x481248u: goto label_481248;
        case 0x48125cu: goto label_48125c;
        case 0x481264u: goto label_481264;
        case 0x48126cu: goto label_48126c;
        default: break;
    }

    ctx->pc = 0x481198u;

    // 0x481198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x481198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48119c: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x48119cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4811a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4811a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4811a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4811a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4811a8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4811A8u;
    {
        const bool branch_taken_0x4811a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4811ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4811A8u;
        // 0x4811ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4811a8) {
            ctx->pc = 0x481270u;
            goto label_481270;
        }
    }
    ctx->pc = 0x4811B0u;
    // 0x4811b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4811b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4811b4: 0xc1da48a  jal         func_769228
    ctx->pc = 0x4811B4u;
    SET_GPR_U32(ctx, 31, 0x4811BCu);
    ctx->pc = 0x4811B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4811B4u;
    // 0x4811b8: 0x34118000  ori         $s1, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x769228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769228u, 0x4811B4u, 0x4811BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4811BCu;
label_4811bc:
    // 0x4811bc: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x4811bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4811c0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4811c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4811c4: 0x90437d83  lbu         $v1, 0x7D83($v0)
    ctx->pc = 0x4811c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32131)));
    // 0x4811c8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4811C8u;
    {
        const bool branch_taken_0x4811c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4811CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4811C8u;
        // 0x4811cc: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4811c8) {
            ctx->pc = 0x4811DCu;
            goto label_4811dc;
        }
    }
    ctx->pc = 0x4811D0u;
    // 0x4811d0: 0xc15f79e  jal         func_57DE78
    ctx->pc = 0x4811D0u;
    SET_GPR_U32(ctx, 31, 0x4811D8u);
    ctx->pc = 0x57DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE78u, 0x4811D0u, 0x4811D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4811D8u;
label_4811d8:
    // 0x4811d8: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x4811d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
label_4811dc:
    // 0x4811dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4811dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4811e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4811e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4811e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4811e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4811e8: 0x90447d44  lbu         $a0, 0x7D44($v0)
    ctx->pc = 0x4811e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32068)));
    // 0x4811ec: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x4811ECu;
    SET_GPR_U32(ctx, 31, 0x4811F4u);
    ctx->pc = 0x4811F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4811ECu;
    // 0x4811f0: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x4811ECu, 0x4811F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4811F4u;
label_4811f4:
    // 0x4811f4: 0x0  nop
    ctx->pc = 0x4811f4u;
    // NOP
label_4811f8:
    // 0x4811f8: 0xc162962  jal         func_58A588
    ctx->pc = 0x4811F8u;
    SET_GPR_U32(ctx, 31, 0x481200u);
    ctx->pc = 0x4811FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4811F8u;
    // 0x4811fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x4811F8u, 0x481200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481200u;
label_481200:
    // 0x481200: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x481200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x481204: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x481204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x481208: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x481208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x48120c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x48120cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x481210: 0x2e050016  sltiu       $a1, $s0, 0x16
    ctx->pc = 0x481210u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x481214: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x481214u;
    {
        const bool branch_taken_0x481214 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x481218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481214u;
        // 0x481218: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481214) {
            ctx->pc = 0x4811F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4811f8;
        }
    }
    ctx->pc = 0x48121Cu;
    // 0x48121c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x48121Cu;
    SET_GPR_U32(ctx, 31, 0x481224u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x48121Cu, 0x481224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481224u;
label_481224:
    // 0x481224: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x481224u;
    SET_GPR_U32(ctx, 31, 0x48122Cu);
    ctx->pc = 0x481228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481224u;
    // 0x481228: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x481224u, 0x48122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48122Cu;
label_48122c:
    // 0x48122c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x48122cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x481230: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x481230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x481234: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x481234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x481238: 0xc11fb30  jal         func_47ECC0
    ctx->pc = 0x481238u;
    SET_GPR_U32(ctx, 31, 0x481240u);
    ctx->pc = 0x48123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481238u;
    // 0x48123c: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47ECC0u, 0x481238u, 0x481240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481240u;
label_481240:
    // 0x481240: 0xc16375e  jal         func_58DD78
    ctx->pc = 0x481240u;
    SET_GPR_U32(ctx, 31, 0x481248u);
    ctx->pc = 0x481244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481240u;
    // 0x481244: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD78u, 0x481240u, 0x481248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481248u;
label_481248:
    // 0x481248: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x481248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48124c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x48124cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x481250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x481250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x481254: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x481254u;
    SET_GPR_U32(ctx, 31, 0x48125Cu);
    ctx->pc = 0x481258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481254u;
    // 0x481258: 0x90447d82  lbu         $a0, 0x7D82($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32130)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x481254u, 0x48125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48125Cu;
label_48125c:
    // 0x48125c: 0xc1dbff2  jal         func_76FFC8
    ctx->pc = 0x48125Cu;
    SET_GPR_U32(ctx, 31, 0x481264u);
    ctx->pc = 0x481260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48125Cu;
    // 0x481260: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFC8u, 0x48125Cu, 0x481264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481264u;
label_481264:
    // 0x481264: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x481264u;
    SET_GPR_U32(ctx, 31, 0x48126Cu);
    ctx->pc = 0x481268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481264u;
    // 0x481268: 0x8f848378  lw          $a0, -0x7C88($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x481264u, 0x48126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48126Cu;
label_48126c:
    // 0x48126c: 0xaf808378  sw          $zero, -0x7C88($gp)
    ctx->pc = 0x48126cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935416), GPR_U32(ctx, 0));
label_481270:
    // 0x481270: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x481270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x481274: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x481274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48127c: 0x3e00008  jr          $ra
    ctx->pc = 0x48127Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48127Cu;
        // 0x481280: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48127Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481284u;
    // 0x481284: 0x0  nop
    ctx->pc = 0x481284u;
    // NOP
}
