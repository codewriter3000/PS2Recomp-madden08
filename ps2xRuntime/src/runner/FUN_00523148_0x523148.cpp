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

// Function: FUN_00523148
// Address: 0x523148 - 0x5231f0
void FUN_00523148_0x523148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00523148_0x523148");
#endif

    switch (ctx->pc) {
        case 0x523148u: goto label_523148;
        case 0x52314cu: goto label_52314c;
        case 0x523150u: goto label_523150;
        case 0x523154u: goto label_523154;
        case 0x523158u: goto label_523158;
        case 0x52315cu: goto label_52315c;
        case 0x523160u: goto label_523160;
        case 0x523164u: goto label_523164;
        case 0x523168u: goto label_523168;
        case 0x52316cu: goto label_52316c;
        case 0x523170u: goto label_523170;
        case 0x523174u: goto label_523174;
        case 0x523178u: goto label_523178;
        case 0x52317cu: goto label_52317c;
        case 0x523180u: goto label_523180;
        case 0x523184u: goto label_523184;
        case 0x523188u: goto label_523188;
        case 0x52318cu: goto label_52318c;
        case 0x523190u: goto label_523190;
        case 0x523194u: goto label_523194;
        case 0x523198u: goto label_523198;
        case 0x52319cu: goto label_52319c;
        case 0x5231a0u: goto label_5231a0;
        case 0x5231a4u: goto label_5231a4;
        case 0x5231a8u: goto label_5231a8;
        case 0x5231acu: goto label_5231ac;
        case 0x5231b0u: goto label_5231b0;
        case 0x5231b4u: goto label_5231b4;
        case 0x5231b8u: goto label_5231b8;
        case 0x5231bcu: goto label_5231bc;
        case 0x5231c0u: goto label_5231c0;
        case 0x5231c4u: goto label_5231c4;
        case 0x5231c8u: goto label_5231c8;
        case 0x5231ccu: goto label_5231cc;
        case 0x5231d0u: goto label_5231d0;
        case 0x5231d4u: goto label_5231d4;
        case 0x5231d8u: goto label_5231d8;
        case 0x5231dcu: goto label_5231dc;
        case 0x5231e0u: goto label_5231e0;
        case 0x5231e4u: goto label_5231e4;
        case 0x5231e8u: goto label_5231e8;
        case 0x5231ecu: goto label_5231ec;
        default: break;
    }

    ctx->pc = 0x523148u;

label_523148:
    // 0x523148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x523148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_52314c:
    // 0x52314c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x52314cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_523150:
    // 0x523150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x523150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_523154:
    // 0x523154: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x523154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_523158:
    // 0x523158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_52315c:
    // 0x52315c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x52315cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_523160:
    // 0x523160: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x523160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_523164:
    // 0x523164: 0xc148a4c  jal         func_522930
label_523168:
    if (ctx->pc == 0x523168u) {
        ctx->pc = 0x523168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523164u;
        // 0x523168: 0xae020098  sw          $v0, 0x98($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52316Cu;
        goto label_52316c;
    }
    ctx->pc = 0x523164u;
    SET_GPR_U32(ctx, 31, 0x52316Cu);
    ctx->pc = 0x523168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523164u;
    // 0x523168: 0xae020098  sw          $v0, 0x98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522930u, 0x523164u, 0x52316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52316Cu;
label_52316c:
    // 0x52316c: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x52316cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
label_523170:
    // 0x523170: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x523170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_523174:
    // 0x523174: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x523174u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_523178:
    // 0x523178: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x523178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_52317c:
    // 0x52317c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x52317cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_523180:
    // 0x523180: 0x24c6bd30  addiu       $a2, $a2, -0x42D0
    ctx->pc = 0x523180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950192));
label_523184:
    // 0x523184: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x523184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
label_523188:
    // 0x523188: 0xae03009c  sw          $v1, 0x9C($s0)
    ctx->pc = 0x523188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 3));
label_52318c:
    // 0x52318c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x52318cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_523190:
    // 0x523190: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x523190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
label_523194:
    // 0x523194: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x523194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_523198:
    // 0x523198: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x523198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_52319c:
    // 0x52319c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x52319cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5231a0:
    // 0x5231a0: 0xc0f809  jalr        $a2
label_5231a4:
    if (ctx->pc == 0x5231A4u) {
        ctx->pc = 0x5231A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5231A0u;
        // 0x5231a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5231A8u;
        goto label_5231a8;
    }
    ctx->pc = 0x5231A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x5231A8u);
        ctx->pc = 0x5231A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5231A0u;
        // 0x5231a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5231A0u, 0x5231A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5231A8u;
label_5231a8:
    // 0x5231a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5231a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5231ac:
    // 0x5231ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5231acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5231b0:
    // 0x5231b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5231b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5231b4:
    // 0x5231b4: 0xc148bb8  jal         func_522EE0
label_5231b8:
    if (ctx->pc == 0x5231B8u) {
        ctx->pc = 0x5231B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5231B4u;
        // 0x5231b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5231BCu;
        goto label_5231bc;
    }
    ctx->pc = 0x5231B4u;
    SET_GPR_U32(ctx, 31, 0x5231BCu);
    ctx->pc = 0x5231B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5231B4u;
    // 0x5231b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x5231B4u, 0x5231BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5231BCu;
label_5231bc:
    // 0x5231bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5231bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5231c0:
    // 0x5231c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5231c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5231c4:
    // 0x5231c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5231c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5231c8:
    // 0x5231c8: 0xc148b0a  jal         func_522C28
label_5231cc:
    if (ctx->pc == 0x5231CCu) {
        ctx->pc = 0x5231CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5231C8u;
        // 0x5231cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5231D0u;
        goto label_5231d0;
    }
    ctx->pc = 0x5231C8u;
    SET_GPR_U32(ctx, 31, 0x5231D0u);
    ctx->pc = 0x5231CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5231C8u;
    // 0x5231cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x5231C8u, 0x5231D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5231D0u;
label_5231d0:
    // 0x5231d0: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x5231d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_5231d4:
    // 0x5231d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5231d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5231d8:
    // 0x5231d8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x5231d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_5231dc:
    // 0x5231dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5231dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5231e0:
    // 0x5231e0: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x5231e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_5231e4:
    // 0x5231e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5231e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5231e8:
    // 0x5231e8: 0x3e00008  jr          $ra
label_5231ec:
    if (ctx->pc == 0x5231ECu) {
        ctx->pc = 0x5231ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5231E8u;
        // 0x5231ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5231F0u;
        goto label_fallthrough_0x5231e8;
    }
    ctx->pc = 0x5231E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5231ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5231E8u;
        // 0x5231ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5231E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5231e8:
    ctx->pc = 0x5231F0u;
}
