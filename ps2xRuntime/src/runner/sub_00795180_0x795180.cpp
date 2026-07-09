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

// Function: sub_00795180
// Address: 0x795180 - 0x7952e0
void sub_00795180_0x795180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00795180_0x795180");
#endif

    switch (ctx->pc) {
        case 0x795180u: goto label_795180;
        case 0x795184u: goto label_795184;
        case 0x795188u: goto label_795188;
        case 0x79518cu: goto label_79518c;
        case 0x795190u: goto label_795190;
        case 0x795194u: goto label_795194;
        case 0x795198u: goto label_795198;
        case 0x79519cu: goto label_79519c;
        case 0x7951a0u: goto label_7951a0;
        case 0x7951a4u: goto label_7951a4;
        case 0x7951a8u: goto label_7951a8;
        case 0x7951acu: goto label_7951ac;
        case 0x7951b0u: goto label_7951b0;
        case 0x7951b4u: goto label_7951b4;
        case 0x7951b8u: goto label_7951b8;
        case 0x7951bcu: goto label_7951bc;
        case 0x7951c0u: goto label_7951c0;
        case 0x7951c4u: goto label_7951c4;
        case 0x7951c8u: goto label_7951c8;
        case 0x7951ccu: goto label_7951cc;
        case 0x7951d0u: goto label_7951d0;
        case 0x7951d4u: goto label_7951d4;
        case 0x7951d8u: goto label_7951d8;
        case 0x7951dcu: goto label_7951dc;
        case 0x7951e0u: goto label_7951e0;
        case 0x7951e4u: goto label_7951e4;
        case 0x7951e8u: goto label_7951e8;
        case 0x7951ecu: goto label_7951ec;
        case 0x7951f0u: goto label_7951f0;
        case 0x7951f4u: goto label_7951f4;
        case 0x7951f8u: goto label_7951f8;
        case 0x7951fcu: goto label_7951fc;
        case 0x795200u: goto label_795200;
        case 0x795204u: goto label_795204;
        case 0x795208u: goto label_795208;
        case 0x79520cu: goto label_79520c;
        case 0x795210u: goto label_795210;
        case 0x795214u: goto label_795214;
        case 0x795218u: goto label_795218;
        case 0x79521cu: goto label_79521c;
        case 0x795220u: goto label_795220;
        case 0x795224u: goto label_795224;
        case 0x795228u: goto label_795228;
        case 0x79522cu: goto label_79522c;
        case 0x795230u: goto label_795230;
        case 0x795234u: goto label_795234;
        case 0x795238u: goto label_795238;
        case 0x79523cu: goto label_79523c;
        case 0x795240u: goto label_795240;
        case 0x795244u: goto label_795244;
        case 0x795248u: goto label_795248;
        case 0x79524cu: goto label_79524c;
        case 0x795250u: goto label_795250;
        case 0x795254u: goto label_795254;
        case 0x795258u: goto label_795258;
        case 0x79525cu: goto label_79525c;
        case 0x795260u: goto label_795260;
        case 0x795264u: goto label_795264;
        case 0x795268u: goto label_795268;
        case 0x79526cu: goto label_79526c;
        case 0x795270u: goto label_795270;
        case 0x795274u: goto label_795274;
        case 0x795278u: goto label_795278;
        case 0x79527cu: goto label_79527c;
        case 0x795280u: goto label_795280;
        case 0x795284u: goto label_795284;
        case 0x795288u: goto label_795288;
        case 0x79528cu: goto label_79528c;
        case 0x795290u: goto label_795290;
        case 0x795294u: goto label_795294;
        case 0x795298u: goto label_795298;
        case 0x79529cu: goto label_79529c;
        case 0x7952a0u: goto label_7952a0;
        case 0x7952a4u: goto label_7952a4;
        case 0x7952a8u: goto label_7952a8;
        case 0x7952acu: goto label_7952ac;
        case 0x7952b0u: goto label_7952b0;
        case 0x7952b4u: goto label_7952b4;
        case 0x7952b8u: goto label_7952b8;
        case 0x7952bcu: goto label_7952bc;
        case 0x7952c0u: goto label_7952c0;
        case 0x7952c4u: goto label_7952c4;
        case 0x7952c8u: goto label_7952c8;
        case 0x7952ccu: goto label_7952cc;
        case 0x7952d0u: goto label_7952d0;
        case 0x7952d4u: goto label_7952d4;
        case 0x7952d8u: goto label_7952d8;
        case 0x7952dcu: goto label_7952dc;
        default: break;
    }

    ctx->pc = 0x795180u;

label_795180:
    // 0x795180: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x795180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_795184:
    // 0x795184: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x795184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_795188:
    // 0x795188: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x795188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_79518c:
    // 0x79518c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x79518cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_795190:
    // 0x795190: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x795190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_795194:
    // 0x795194: 0x245001f8  addiu       $s0, $v0, 0x1F8
    ctx->pc = 0x795194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_795198:
    // 0x795198: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x795198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_79519c:
    // 0x79519c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x79519cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7951a0:
    // 0x7951a0: 0x82030168  lb          $v1, 0x168($s0)
    ctx->pc = 0x7951a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 360)));
label_7951a4:
    // 0x7951a4: 0x14640048  bne         $v1, $a0, . + 4 + (0x48 << 2)
label_7951a8:
    if (ctx->pc == 0x7951A8u) {
        ctx->pc = 0x7951A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951A4u;
        // 0x7951a8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7951ACu;
        goto label_7951ac;
    }
    ctx->pc = 0x7951A4u;
    {
        const bool branch_taken_0x7951a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7951A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951A4u;
        // 0x7951a8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7951a4) {
            ctx->pc = 0x7952C8u;
            goto label_7952c8;
        }
    }
    ctx->pc = 0x7951ACu;
label_7951ac:
    // 0x7951ac: 0x8e0201b8  lw          $v0, 0x1B8($s0)
    ctx->pc = 0x7951acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 440)));
label_7951b0:
    // 0x7951b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7951b4:
    if (ctx->pc == 0x7951B4u) {
        ctx->pc = 0x7951B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951B0u;
        // 0x7951b4: 0x8e0201d0  lw          $v0, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7951B8u;
        goto label_7951b8;
    }
    ctx->pc = 0x7951B0u;
    {
        const bool branch_taken_0x7951b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7951b0) {
            ctx->pc = 0x7951B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7951B0u;
            // 0x7951b4: 0x8e0201d0  lw          $v0, 0x1D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7951C4u;
            goto label_7951c4;
        }
    }
    ctx->pc = 0x7951B8u;
label_7951b8:
    // 0x7951b8: 0x40f809  jalr        $v0
label_7951bc:
    if (ctx->pc == 0x7951BCu) {
        ctx->pc = 0x7951C0u;
        goto label_7951c0;
    }
    ctx->pc = 0x7951B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7951C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7951B8u, 0x7951C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7951C0u;
label_7951c0:
    // 0x7951c0: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x7951c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_7951c4:
    // 0x7951c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7951c8:
    if (ctx->pc == 0x7951C8u) {
        ctx->pc = 0x7951CCu;
        goto label_7951cc;
    }
    ctx->pc = 0x7951C4u;
    {
        const bool branch_taken_0x7951c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7951c4) {
            ctx->pc = 0x7951D4u;
            goto label_7951d4;
        }
    }
    ctx->pc = 0x7951CCu;
label_7951cc:
    // 0x7951cc: 0x40f809  jalr        $v0
label_7951d0:
    if (ctx->pc == 0x7951D0u) {
        ctx->pc = 0x7951D4u;
        goto label_7951d4;
    }
    ctx->pc = 0x7951CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7951D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7951CCu, 0x7951D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7951D4u;
label_7951d4:
    // 0x7951d4: 0xc1e6cc6  jal         func_79B318
label_7951d8:
    if (ctx->pc == 0x7951D8u) {
        ctx->pc = 0x7951D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951D4u;
        // 0x7951d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7951DCu;
        goto label_7951dc;
    }
    ctx->pc = 0x7951D4u;
    SET_GPR_U32(ctx, 31, 0x7951DCu);
    ctx->pc = 0x7951D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7951D4u;
    // 0x7951d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B318u, 0x7951D4u, 0x7951DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7951DCu;
label_7951dc:
    // 0x7951dc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
label_7951e0:
    if (ctx->pc == 0x7951E0u) {
        ctx->pc = 0x7951E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951DCu;
        // 0x7951e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7951E4u;
        goto label_7951e4;
    }
    ctx->pc = 0x7951DCu;
    {
        const bool branch_taken_0x7951dc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7951E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951DCu;
        // 0x7951e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7951dc) {
            ctx->pc = 0x7951ECu;
            goto label_7951ec;
        }
    }
    ctx->pc = 0x7951E4u;
label_7951e4:
    // 0x7951e4: 0x10000038  b           . + 4 + (0x38 << 2)
label_7951e8:
    if (ctx->pc == 0x7951E8u) {
        ctx->pc = 0x7951E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951E4u;
        // 0x7951e8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7951ECu;
        goto label_7951ec;
    }
    ctx->pc = 0x7951E4u;
    {
        const bool branch_taken_0x7951e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7951E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951E4u;
        // 0x7951e8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7951e4) {
            ctx->pc = 0x7952C8u;
            goto label_7952c8;
        }
    }
    ctx->pc = 0x7951ECu;
label_7951ec:
    // 0x7951ec: 0x8c43b868  lw          $v1, -0x4798($v0)
    ctx->pc = 0x7951ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948968)));
label_7951f0:
    // 0x7951f0: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
label_7951f4:
    if (ctx->pc == 0x7951F4u) {
        ctx->pc = 0x7951F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951F0u;
        // 0x7951f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7951F8u;
        goto label_7951f8;
    }
    ctx->pc = 0x7951F0u;
    {
        const bool branch_taken_0x7951f0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7951F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7951F0u;
        // 0x7951f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7951f0) {
            ctx->pc = 0x795220u;
            goto label_795220;
        }
    }
    ctx->pc = 0x7951F8u;
label_7951f8:
    // 0x7951f8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7951f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7951fc:
    // 0x7951fc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7951fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_795200:
    // 0x795200: 0x8c430830  lw          $v1, 0x830($v0)
    ctx->pc = 0x795200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2096)));
label_795204:
    // 0x795204: 0x0  nop
    ctx->pc = 0x795204u;
    // NOP
label_795208:
    // 0x795208: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x795208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_79520c:
    // 0x79520c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_795210:
    if (ctx->pc == 0x795210u) {
        ctx->pc = 0x795210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79520Cu;
        // 0x795210: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x795214u;
        goto label_795214;
    }
    ctx->pc = 0x79520Cu;
    {
        const bool branch_taken_0x79520c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79520Cu;
        // 0x795210: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79520c) {
            ctx->pc = 0x7951E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7951e4;
        }
    }
    ctx->pc = 0x795214u;
label_795214:
    // 0x795214: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x795214u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_795218:
    // 0x795218: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_79521c:
    if (ctx->pc == 0x79521Cu) {
        ctx->pc = 0x79521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795218u;
        // 0x79521c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x795220u;
        goto label_795220;
    }
    ctx->pc = 0x795218u;
    {
        const bool branch_taken_0x795218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795218u;
        // 0x79521c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795218) {
            ctx->pc = 0x795208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795208;
        }
    }
    ctx->pc = 0x795220u;
label_795220:
    // 0x795220: 0xc1e4926  jal         func_792498
label_795224:
    if (ctx->pc == 0x795224u) {
        ctx->pc = 0x795228u;
        goto label_795228;
    }
    ctx->pc = 0x795220u;
    SET_GPR_U32(ctx, 31, 0x795228u);
    ctx->pc = 0x792498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792498u, 0x795220u, 0x795228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795228u;
label_795228:
    // 0x795228: 0xc1e3fc2  jal         func_78FF08
label_79522c:
    if (ctx->pc == 0x79522Cu) {
        ctx->pc = 0x79522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795228u;
        // 0x79522c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x795230u;
        goto label_795230;
    }
    ctx->pc = 0x795228u;
    SET_GPR_U32(ctx, 31, 0x795230u);
    ctx->pc = 0x79522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795228u;
    // 0x79522c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78FF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78FF08u, 0x795228u, 0x795230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795230u;
label_795230:
    // 0x795230: 0xc1e3542  jal         func_78D508
label_795234:
    if (ctx->pc == 0x795234u) {
        ctx->pc = 0x795234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795230u;
        // 0x795234: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x795238u;
        goto label_795238;
    }
    ctx->pc = 0x795230u;
    SET_GPR_U32(ctx, 31, 0x795238u);
    ctx->pc = 0x795234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795230u;
    // 0x795234: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x795230u, 0x795238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795238u;
label_795238:
    // 0x795238: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x795238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
label_79523c:
    // 0x79523c: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x79523cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_795240:
    // 0x795240: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x795240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_795244:
    // 0x795244: 0xc1e372a  jal         func_78DCA8
label_795248:
    if (ctx->pc == 0x795248u) {
        ctx->pc = 0x795248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795244u;
        // 0x795248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79524Cu;
        goto label_79524c;
    }
    ctx->pc = 0x795244u;
    SET_GPR_U32(ctx, 31, 0x79524Cu);
    ctx->pc = 0x795248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795244u;
    // 0x795248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DCA8u, 0x795244u, 0x79524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79524Cu;
label_79524c:
    // 0x79524c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79524cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_795250:
    // 0x795250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x795250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_795254:
    // 0x795254: 0xc1e436a  jal         func_790DA8
label_795258:
    if (ctx->pc == 0x795258u) {
        ctx->pc = 0x795258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795254u;
        // 0x795258: 0x8c65b9e4  lw          $a1, -0x461C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294949348)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79525Cu;
        goto label_79525c;
    }
    ctx->pc = 0x795254u;
    SET_GPR_U32(ctx, 31, 0x79525Cu);
    ctx->pc = 0x795258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795254u;
    // 0x795258: 0x8c65b9e4  lw          $a1, -0x461C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294949348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790DA8u, 0x795254u, 0x79525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79525Cu;
label_79525c:
    // 0x79525c: 0x262301f8  addiu       $v1, $s1, 0x1F8
    ctx->pc = 0x79525cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 504));
label_795260:
    // 0x795260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x795260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_795264:
    // 0x795264: 0xc1e35c8  jal         func_78D720
label_795268:
    if (ctx->pc == 0x795268u) {
        ctx->pc = 0x795268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795264u;
        // 0x795268: 0xa0600168  sb          $zero, 0x168($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 360), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79526Cu;
        goto label_79526c;
    }
    ctx->pc = 0x795264u;
    SET_GPR_U32(ctx, 31, 0x79526Cu);
    ctx->pc = 0x795268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795264u;
    // 0x795268: 0xa0600168  sb          $zero, 0x168($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 360), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x795264u, 0x79526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79526Cu;
label_79526c:
    // 0x79526c: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x79526cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
label_795270:
    // 0x795270: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x795270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_795274:
    // 0x795274: 0x263001f8  addiu       $s0, $s1, 0x1F8
    ctx->pc = 0x795274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 504));
label_795278:
    // 0x795278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x795278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79527c:
    // 0x79527c: 0xc1e2d82  jal         func_78B608
label_795280:
    if (ctx->pc == 0x795280u) {
        ctx->pc = 0x795280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79527Cu;
        // 0x795280: 0xa2020168  sb          $v0, 0x168($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 360), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x795284u;
        goto label_795284;
    }
    ctx->pc = 0x79527Cu;
    SET_GPR_U32(ctx, 31, 0x795284u);
    ctx->pc = 0x795280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79527Cu;
    // 0x795280: 0xa2020168  sb          $v0, 0x168($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 360), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x79527Cu, 0x795284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795284u;
label_795284:
    // 0x795284: 0xc1e4cba  jal         func_7932E8
label_795288:
    if (ctx->pc == 0x795288u) {
        ctx->pc = 0x795288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795284u;
        // 0x795288: 0x8e0401d4  lw          $a0, 0x1D4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79528Cu;
        goto label_79528c;
    }
    ctx->pc = 0x795284u;
    SET_GPR_U32(ctx, 31, 0x79528Cu);
    ctx->pc = 0x795288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795284u;
    // 0x795288: 0x8e0401d4  lw          $a0, 0x1D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x795284u, 0x79528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79528Cu;
label_79528c:
    // 0x79528c: 0xc1e36e0  jal         func_78DB80
label_795290:
    if (ctx->pc == 0x795290u) {
        ctx->pc = 0x795294u;
        goto label_795294;
    }
    ctx->pc = 0x79528Cu;
    SET_GPR_U32(ctx, 31, 0x795294u);
    ctx->pc = 0x78DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DB80u, 0x79528Cu, 0x795294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795294u;
label_795294:
    // 0x795294: 0xc1e2d90  jal         func_78B640
label_795298:
    if (ctx->pc == 0x795298u) {
        ctx->pc = 0x79529Cu;
        goto label_79529c;
    }
    ctx->pc = 0x795294u;
    SET_GPR_U32(ctx, 31, 0x79529Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x795294u, 0x79529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79529Cu;
label_79529c:
    // 0x79529c: 0xc1e3df6  jal         func_78F7D8
label_7952a0:
    if (ctx->pc == 0x7952A0u) {
        ctx->pc = 0x7952A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79529Cu;
        // 0x7952a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7952A4u;
        goto label_7952a4;
    }
    ctx->pc = 0x79529Cu;
    SET_GPR_U32(ctx, 31, 0x7952A4u);
    ctx->pc = 0x7952A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79529Cu;
    // 0x7952a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78F7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78F7D8u, 0x79529Cu, 0x7952A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7952A4u;
label_7952a4:
    // 0x7952a4: 0x92030040  lbu         $v1, 0x40($s0)
    ctx->pc = 0x7952a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
label_7952a8:
    // 0x7952a8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7952a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_7952ac:
    // 0x7952ac: 0x9202003f  lbu         $v0, 0x3F($s0)
    ctx->pc = 0x7952acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
label_7952b0:
    // 0x7952b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7952b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7952b4:
    // 0x7952b4: 0xc1e4936  jal         func_7924D8
label_7952b8:
    if (ctx->pc == 0x7952B8u) {
        ctx->pc = 0x7952B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7952B4u;
        // 0x7952b8: 0xa082550c  sb          $v0, 0x550C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 21772), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7952BCu;
        goto label_7952bc;
    }
    ctx->pc = 0x7952B4u;
    SET_GPR_U32(ctx, 31, 0x7952BCu);
    ctx->pc = 0x7952B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7952B4u;
    // 0x7952b8: 0xa082550c  sb          $v0, 0x550C($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 21772), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7924D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7924D8u, 0x7952B4u, 0x7952BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7952BCu;
label_7952bc:
    // 0x7952bc: 0xc1e47f6  jal         func_791FD8
label_7952c0:
    if (ctx->pc == 0x7952C0u) {
        ctx->pc = 0x7952C4u;
        goto label_7952c4;
    }
    ctx->pc = 0x7952BCu;
    SET_GPR_U32(ctx, 31, 0x7952C4u);
    ctx->pc = 0x791FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791FD8u, 0x7952BCu, 0x7952C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7952C4u;
label_7952c4:
    // 0x7952c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7952c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7952c8:
    // 0x7952c8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x7952c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_7952cc:
    // 0x7952cc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x7952ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7952d0:
    // 0x7952d0: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x7952d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_7952d4:
    // 0x7952d4: 0x3e00008  jr          $ra
label_7952d8:
    if (ctx->pc == 0x7952D8u) {
        ctx->pc = 0x7952D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7952D4u;
        // 0x7952d8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7952DCu;
        goto label_7952dc;
    }
    ctx->pc = 0x7952D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7952D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7952D4u;
        // 0x7952d8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7952D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7952DCu;
label_7952dc:
    // 0x7952dc: 0x0  nop
    ctx->pc = 0x7952dcu;
    // NOP
}
