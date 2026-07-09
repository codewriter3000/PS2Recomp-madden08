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

// Function: FUN_0069d1c8
// Address: 0x69d1c8 - 0x69d3a0
void FUN_0069d1c8_0x69d1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069d1c8_0x69d1c8");
#endif

    switch (ctx->pc) {
        case 0x69d200u: goto label_69d200;
        case 0x69d208u: goto label_69d208;
        case 0x69d214u: goto label_69d214;
        case 0x69d238u: goto label_69d238;
        case 0x69d24cu: goto label_69d24c;
        case 0x69d260u: goto label_69d260;
        case 0x69d26cu: goto label_69d26c;
        case 0x69d274u: goto label_69d274;
        case 0x69d2f4u: goto label_69d2f4;
        case 0x69d30cu: goto label_69d30c;
        case 0x69d320u: goto label_69d320;
        default: break;
    }

    ctx->pc = 0x69d1c8u;

    // 0x69d1c8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x69d1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x69d1cc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x69d1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x69d1d0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x69d1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x69d1d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x69d1d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d1d8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x69d1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x69d1dc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x69d1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x69d1e0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x69d1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x69d1e4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x69d1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x69d1e8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x69d1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x69d1ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x69d1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x69d1f0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x69d1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x69d1f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69d1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69d1f8: 0xc1a7214  jal         func_69C850
    ctx->pc = 0x69D1F8u;
    SET_GPR_U32(ctx, 31, 0x69D200u);
    ctx->pc = 0x69D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D1F8u;
    // 0x69d1fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C850u, 0x69D1F8u, 0x69D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D200u;
label_69d200:
    // 0x69d200: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69D200u;
    SET_GPR_U32(ctx, 31, 0x69D208u);
    ctx->pc = 0x69D204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D200u;
    // 0x69d204: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69D200u, 0x69D208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D208u;
label_69d208:
    // 0x69d208: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x69d208u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d20c: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69D20Cu;
    SET_GPR_U32(ctx, 31, 0x69D214u);
    ctx->pc = 0x69D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D20Cu;
    // 0x69d210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69D20Cu, 0x69D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D214u;
label_69d214:
    // 0x69d214: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x69d214u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d218: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x69d218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x69d21c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69d21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69d220: 0x12a20052  beq         $s5, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x69D220u;
    {
        const bool branch_taken_0x69d220 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x69D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D220u;
        // 0x69d224: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d220) {
            ctx->pc = 0x69D36Cu;
            goto label_69d36c;
        }
    }
    ctx->pc = 0x69D228u;
    // 0x69d228: 0x12c20051  beq         $s6, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x69D228u;
    {
        const bool branch_taken_0x69d228 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x69D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D228u;
        // 0x69d22c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d228) {
            ctx->pc = 0x69D370u;
            goto label_69d370;
        }
    }
    ctx->pc = 0x69D230u;
    // 0x69d230: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x69D230u;
    SET_GPR_U32(ctx, 31, 0x69D238u);
    ctx->pc = 0x69D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D230u;
    // 0x69d234: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x69D230u, 0x69D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D238u;
label_69d238:
    // 0x69d238: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x69d238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d23c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x69d23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d240: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x69d240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d244: 0xc11c416  jal         func_471058
    ctx->pc = 0x69D244u;
    SET_GPR_U32(ctx, 31, 0x69D24Cu);
    ctx->pc = 0x69D248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D244u;
    // 0x69d248: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471058u, 0x69D244u, 0x69D24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D24Cu;
label_69d24c:
    // 0x69d24c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x69d24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d250: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x69d250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d254: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x69d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d258: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x69D258u;
    SET_GPR_U32(ctx, 31, 0x69D260u);
    ctx->pc = 0x69D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D258u;
    // 0x69d25c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x69D258u, 0x69D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D260u;
label_69d260:
    // 0x69d260: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x69d260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d264: 0xc11c402  jal         func_471008
    ctx->pc = 0x69D264u;
    SET_GPR_U32(ctx, 31, 0x69D26Cu);
    ctx->pc = 0x69D268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D264u;
    // 0x69d268: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x69D264u, 0x69D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D26Cu;
label_69d26c:
    // 0x69d26c: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69D26Cu;
    SET_GPR_U32(ctx, 31, 0x69D274u);
    ctx->pc = 0x69D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D26Cu;
    // 0x69d270: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69D26Cu, 0x69D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D274u;
label_69d274:
    // 0x69d274: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x69d274u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69d278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69d27c: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x69D27Cu;
    {
        const bool branch_taken_0x69d27c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x69d27c) {
            ctx->pc = 0x69D2FCu;
            goto label_69d2fc;
        }
    }
    ctx->pc = 0x69D284u;
    // 0x69d284: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x69D284u;
    {
        const bool branch_taken_0x69d284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D284u;
        // 0x69d288: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d284) {
            ctx->pc = 0x69D2A4u;
            goto label_69d2a4;
        }
    }
    ctx->pc = 0x69D28Cu;
    // 0x69d28c: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x69D28Cu;
    {
        const bool branch_taken_0x69d28c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D28Cu;
        // 0x69d290: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d28c) {
            ctx->pc = 0x69D33Cu;
            goto label_69d33c;
        }
    }
    ctx->pc = 0x69D294u;
    // 0x69d294: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69D294u;
    {
        const bool branch_taken_0x69d294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D294u;
        // 0x69d298: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d294) {
            ctx->pc = 0x69D2B0u;
            goto label_69d2b0;
        }
    }
    ctx->pc = 0x69D29Cu;
    // 0x69d29c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x69D29Cu;
    {
        const bool branch_taken_0x69d29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D29Cu;
        // 0x69d2a0: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d29c) {
            ctx->pc = 0x69D374u;
            goto label_69d374;
        }
    }
    ctx->pc = 0x69D2A4u;
label_69d2a4:
    // 0x69d2a4: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x69d2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69d2a8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x69D2A8u;
    {
        const bool branch_taken_0x69d2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D2A8u;
        // 0x69d2ac: 0x13800b  movn        $s0, $zero, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d2a8) {
            ctx->pc = 0x69D36Cu;
            goto label_69d36c;
        }
    }
    ctx->pc = 0x69D2B0u;
label_69d2b0:
    // 0x69d2b0: 0x1660002e  bnez        $s3, . + 4 + (0x2E << 2)
    ctx->pc = 0x69D2B0u;
    {
        const bool branch_taken_0x69d2b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x69D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D2B0u;
        // 0x69d2b4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d2b0) {
            ctx->pc = 0x69D36Cu;
            goto label_69d36c;
        }
    }
    ctx->pc = 0x69D2B8u;
    // 0x69d2b8: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x69d2b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x69d2bc: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x69D2BCu;
    {
        const bool branch_taken_0x69d2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69d2bc) {
            ctx->pc = 0x69D2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69D2BCu;
            // 0x69d2c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69D370u;
            goto label_69d370;
        }
    }
    ctx->pc = 0x69D2C4u;
    // 0x69d2c4: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x69D2C4u;
    {
        const bool branch_taken_0x69d2c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D2C4u;
        // 0x69d2c8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d2c4) {
            ctx->pc = 0x69D2E8u;
            goto label_69d2e8;
        }
    }
    ctx->pc = 0x69D2CCu;
    // 0x69d2cc: 0x6400027  bltz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x69D2CCu;
    {
        const bool branch_taken_0x69d2cc = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x69D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D2CCu;
        // 0x69d2d0: 0x2a420006  slti        $v0, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d2cc) {
            ctx->pc = 0x69D36Cu;
            goto label_69d36c;
        }
    }
    ctx->pc = 0x69D2D4u;
    // 0x69d2d4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x69D2D4u;
    {
        const bool branch_taken_0x69d2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D2D4u;
        // 0x69d2d8: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d2d4) {
            ctx->pc = 0x69D36Cu;
            goto label_69d36c;
        }
    }
    ctx->pc = 0x69D2DCu;
    // 0x69d2dc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x69D2DCu;
    {
        const bool branch_taken_0x69d2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D2DCu;
        // 0x69d2e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d2dc) {
            ctx->pc = 0x69D370u;
            goto label_69d370;
        }
    }
    ctx->pc = 0x69D2E4u;
    // 0x69d2e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x69d2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_69d2e8:
    // 0x69d2e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x69d2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d2ec: 0xc1a97a2  jal         func_6A5E88
    ctx->pc = 0x69D2ECu;
    SET_GPR_U32(ctx, 31, 0x69D2F4u);
    ctx->pc = 0x69D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D2ECu;
    // 0x69d2f0: 0x33c600ff  andi        $a2, $fp, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E88u, 0x69D2ECu, 0x69D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D2F4u;
label_69d2f4:
    // 0x69d2f4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x69D2F4u;
    {
        const bool branch_taken_0x69d2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D2F4u;
        // 0x69d2f8: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d2f4) {
            ctx->pc = 0x69D36Cu;
            goto label_69d36c;
        }
    }
    ctx->pc = 0x69D2FCu;
label_69d2fc:
    // 0x69d2fc: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x69D2FCu;
    {
        const bool branch_taken_0x69d2fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x69d2fc) {
            ctx->pc = 0x69D328u;
            goto label_69d328;
        }
    }
    ctx->pc = 0x69D304u;
    // 0x69d304: 0xc11c366  jal         func_470D98
    ctx->pc = 0x69D304u;
    SET_GPR_U32(ctx, 31, 0x69D30Cu);
    ctx->pc = 0x69D308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D304u;
    // 0x69d308: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x69D304u, 0x69D30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D30Cu;
label_69d30c:
    // 0x69d30c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x69d30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x69d310: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x69D310u;
    {
        const bool branch_taken_0x69d310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69d310) {
            ctx->pc = 0x69D314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69D310u;
            // 0x69d314: 0x2ee20003  sltiu       $v0, $s7, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x69D348u;
            goto label_69d348;
        }
    }
    ctx->pc = 0x69D318u;
    // 0x69d318: 0xc11c356  jal         func_470D58
    ctx->pc = 0x69D318u;
    SET_GPR_U32(ctx, 31, 0x69D320u);
    ctx->pc = 0x69D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D318u;
    // 0x69d31c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D58u, 0x69D318u, 0x69D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D320u;
label_69d320:
    // 0x69d320: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69D320u;
    {
        const bool branch_taken_0x69d320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D320u;
        // 0x69d324: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d320) {
            ctx->pc = 0x69D368u;
            goto label_69d368;
        }
    }
    ctx->pc = 0x69D328u;
label_69d328:
    // 0x69d328: 0x16630011  bne         $s3, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x69D328u;
    {
        const bool branch_taken_0x69d328 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x69D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D328u;
        // 0x69d32c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d328) {
            ctx->pc = 0x69D370u;
            goto label_69d370;
        }
    }
    ctx->pc = 0x69D330u;
    // 0x69d330: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x69d330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69d334: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x69D334u;
    {
        const bool branch_taken_0x69d334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D334u;
        // 0x69d338: 0x11800b  movn        $s0, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d334) {
            ctx->pc = 0x69D36Cu;
            goto label_69d36c;
        }
    }
    ctx->pc = 0x69D33Cu;
label_69d33c:
    // 0x69d33c: 0x56600008  bnel        $s3, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x69D33Cu;
    {
        const bool branch_taken_0x69d33c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x69d33c) {
            ctx->pc = 0x69D340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69D33Cu;
            // 0x69d340: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69D360u;
            goto label_69d360;
        }
    }
    ctx->pc = 0x69D344u;
    // 0x69d344: 0x2ee20003  sltiu       $v0, $s7, 0x3
    ctx->pc = 0x69d344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_69d348:
    // 0x69d348: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69D348u;
    {
        const bool branch_taken_0x69d348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D348u;
        // 0x69d34c: 0x234102b  sltu        $v0, $s1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d348) {
            ctx->pc = 0x69D358u;
            goto label_69d358;
        }
    }
    ctx->pc = 0x69D350u;
    // 0x69d350: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69D350u;
    {
        const bool branch_taken_0x69d350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D350u;
        // 0x69d354: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d350) {
            ctx->pc = 0x69D370u;
            goto label_69d370;
        }
    }
    ctx->pc = 0x69D358u;
label_69d358:
    // 0x69d358: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69D358u;
    {
        const bool branch_taken_0x69d358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D358u;
        // 0x69d35c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d358) {
            ctx->pc = 0x69D36Cu;
            goto label_69d36c;
        }
    }
    ctx->pc = 0x69D360u;
label_69d360:
    // 0x69d360: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x69d360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x69d364: 0x11800b  movn        $s0, $zero, $s1
    ctx->pc = 0x69d364u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_69d368:
    // 0x69d368: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x69d368u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_69d36c:
    // 0x69d36c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x69d36cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_69d370:
    // 0x69d370: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x69d370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_69d374:
    // 0x69d374: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x69d374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x69d378: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x69d378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69d37c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x69d37cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69d380: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x69d380u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69d384: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x69d384u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69d388: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x69d388u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69d38c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x69d38cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69d390: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x69d390u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69d394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69d394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d398: 0x3e00008  jr          $ra
    ctx->pc = 0x69D398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D398u;
        // 0x69d39c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69D3A0u;
}
