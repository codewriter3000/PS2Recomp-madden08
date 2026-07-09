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

// Function: FUN_00375180
// Address: 0x375180 - 0x375240
void FUN_00375180_0x375180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00375180_0x375180");
#endif

    switch (ctx->pc) {
        case 0x375180u: goto label_375180;
        case 0x375184u: goto label_375184;
        case 0x375188u: goto label_375188;
        case 0x37518cu: goto label_37518c;
        case 0x375190u: goto label_375190;
        case 0x375194u: goto label_375194;
        case 0x375198u: goto label_375198;
        case 0x37519cu: goto label_37519c;
        case 0x3751a0u: goto label_3751a0;
        case 0x3751a4u: goto label_3751a4;
        case 0x3751a8u: goto label_3751a8;
        case 0x3751acu: goto label_3751ac;
        case 0x3751b0u: goto label_3751b0;
        case 0x3751b4u: goto label_3751b4;
        case 0x3751b8u: goto label_3751b8;
        case 0x3751bcu: goto label_3751bc;
        case 0x3751c0u: goto label_3751c0;
        case 0x3751c4u: goto label_3751c4;
        case 0x3751c8u: goto label_3751c8;
        case 0x3751ccu: goto label_3751cc;
        case 0x3751d0u: goto label_3751d0;
        case 0x3751d4u: goto label_3751d4;
        case 0x3751d8u: goto label_3751d8;
        case 0x3751dcu: goto label_3751dc;
        case 0x3751e0u: goto label_3751e0;
        case 0x3751e4u: goto label_3751e4;
        case 0x3751e8u: goto label_3751e8;
        case 0x3751ecu: goto label_3751ec;
        case 0x3751f0u: goto label_3751f0;
        case 0x3751f4u: goto label_3751f4;
        case 0x3751f8u: goto label_3751f8;
        case 0x3751fcu: goto label_3751fc;
        case 0x375200u: goto label_375200;
        case 0x375204u: goto label_375204;
        case 0x375208u: goto label_375208;
        case 0x37520cu: goto label_37520c;
        case 0x375210u: goto label_375210;
        case 0x375214u: goto label_375214;
        case 0x375218u: goto label_375218;
        case 0x37521cu: goto label_37521c;
        case 0x375220u: goto label_375220;
        case 0x375224u: goto label_375224;
        case 0x375228u: goto label_375228;
        case 0x37522cu: goto label_37522c;
        case 0x375230u: goto label_375230;
        case 0x375234u: goto label_375234;
        case 0x375238u: goto label_375238;
        case 0x37523cu: goto label_37523c;
        default: break;
    }

    ctx->pc = 0x375180u;

label_375180:
    // 0x375180: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x375180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_375184:
    // 0x375184: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x375184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_375188:
    // 0x375188: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x375188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_37518c:
    // 0x37518c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x37518cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375190:
    // 0x375190: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x375190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_375194:
    // 0x375194: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x375194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_375198:
    // 0x375198: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x375198u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37519c:
    // 0x37519c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x37519cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3751a0:
    // 0x3751a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3751a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3751a4:
    // 0x3751a4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3751a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3751a8:
    // 0x3751a8: 0x8e95004c  lw          $s5, 0x4C($s4)
    ctx->pc = 0x3751a8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_3751ac:
    // 0x3751ac: 0x12a00018  beqz        $s5, . + 4 + (0x18 << 2)
label_3751b0:
    if (ctx->pc == 0x3751B0u) {
        ctx->pc = 0x3751B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751ACu;
        // 0x3751b0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3751B4u;
        goto label_3751b4;
    }
    ctx->pc = 0x3751ACu;
    {
        const bool branch_taken_0x3751ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3751B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751ACu;
        // 0x3751b0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3751ac) {
            ctx->pc = 0x375210u;
            goto label_375210;
        }
    }
    ctx->pc = 0x3751B4u;
label_3751b4:
    // 0x3751b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3751b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3751b8:
    // 0x3751b8: 0xc116efa  jal         func_45BBE8
label_3751bc:
    if (ctx->pc == 0x3751BCu) {
        ctx->pc = 0x3751BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751B8u;
        // 0x3751bc: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3751C0u;
        goto label_3751c0;
    }
    ctx->pc = 0x3751B8u;
    SET_GPR_U32(ctx, 31, 0x3751C0u);
    ctx->pc = 0x3751BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3751B8u;
    // 0x3751bc: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3751B8u, 0x3751C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3751C0u;
label_3751c0:
    // 0x3751c0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3751c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3751c4:
    // 0x3751c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3751c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3751c8:
    // 0x3751c8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3751c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3751cc:
    // 0x3751cc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3751ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3751d0:
    // 0x3751d0: 0x40f809  jalr        $v0
label_3751d4:
    if (ctx->pc == 0x3751D4u) {
        ctx->pc = 0x3751D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751D0u;
        // 0x3751d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3751D8u;
        goto label_3751d8;
    }
    ctx->pc = 0x3751D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3751D8u);
        ctx->pc = 0x3751D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751D0u;
        // 0x3751d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3751D0u, 0x3751D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3751D8u;
label_3751d8:
    // 0x3751d8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3751d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3751dc:
    // 0x3751dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3751dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3751e0:
    // 0x3751e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3751e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3751e4:
    // 0x3751e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3751e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3751e8:
    // 0x3751e8: 0x40f809  jalr        $v0
label_3751ec:
    if (ctx->pc == 0x3751ECu) {
        ctx->pc = 0x3751ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751E8u;
        // 0x3751ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3751F0u;
        goto label_3751f0;
    }
    ctx->pc = 0x3751E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3751F0u);
        ctx->pc = 0x3751ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751E8u;
        // 0x3751ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3751E8u, 0x3751F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3751F0u;
label_3751f0:
    // 0x3751f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3751f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3751f4:
    // 0x3751f4: 0xc1eb932  jal         func_7AE4C8
label_3751f8:
    if (ctx->pc == 0x3751F8u) {
        ctx->pc = 0x3751F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751F4u;
        // 0x3751f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3751FCu;
        goto label_3751fc;
    }
    ctx->pc = 0x3751F4u;
    SET_GPR_U32(ctx, 31, 0x3751FCu);
    ctx->pc = 0x3751F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3751F4u;
    // 0x3751f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3751F4u, 0x3751FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3751FCu;
label_3751fc:
    // 0x3751fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_375200:
    if (ctx->pc == 0x375200u) {
        ctx->pc = 0x375200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751FCu;
        // 0x375200: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375204u;
        goto label_375204;
    }
    ctx->pc = 0x3751FCu;
    {
        const bool branch_taken_0x3751fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3751FCu;
        // 0x375200: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3751fc) {
            ctx->pc = 0x37521Cu;
            goto label_37521c;
        }
    }
    ctx->pc = 0x375204u;
label_375204:
    // 0x375204: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x375204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_375208:
    // 0x375208: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_37520c:
    if (ctx->pc == 0x37520Cu) {
        ctx->pc = 0x37520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375208u;
        // 0x37520c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375210u;
        goto label_375210;
    }
    ctx->pc = 0x375208u;
    {
        const bool branch_taken_0x375208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375208u;
        // 0x37520c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375208) {
            ctx->pc = 0x3751B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3751b8;
        }
    }
    ctx->pc = 0x375210u;
label_375210:
    // 0x375210: 0x26840040  addiu       $a0, $s4, 0x40
    ctx->pc = 0x375210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
label_375214:
    // 0x375214: 0xc116f22  jal         func_45BC88
label_375218:
    if (ctx->pc == 0x375218u) {
        ctx->pc = 0x375218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375214u;
        // 0x375218: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37521Cu;
        goto label_37521c;
    }
    ctx->pc = 0x375214u;
    SET_GPR_U32(ctx, 31, 0x37521Cu);
    ctx->pc = 0x375218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375214u;
    // 0x375218: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x375214u, 0x37521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37521Cu;
label_37521c:
    // 0x37521c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x37521cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_375220:
    // 0x375220: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x375220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375224:
    // 0x375224: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x375224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375228:
    // 0x375228: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x375228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37522c:
    // 0x37522c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x37522cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_375230:
    // 0x375230: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x375230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_375234:
    // 0x375234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375238:
    // 0x375238: 0x3e00008  jr          $ra
label_37523c:
    if (ctx->pc == 0x37523Cu) {
        ctx->pc = 0x37523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375238u;
        // 0x37523c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375240u;
        goto label_fallthrough_0x375238;
    }
    ctx->pc = 0x375238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375238u;
        // 0x37523c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x375238:
    ctx->pc = 0x375240u;
}
