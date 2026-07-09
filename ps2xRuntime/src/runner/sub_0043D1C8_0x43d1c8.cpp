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

// Function: sub_0043D1C8
// Address: 0x43d1c8 - 0x43d300
void sub_0043D1C8_0x43d1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D1C8_0x43d1c8");
#endif

    switch (ctx->pc) {
        case 0x43d254u: goto label_43d254;
        case 0x43d268u: goto label_43d268;
        case 0x43d278u: goto label_43d278;
        case 0x43d28cu: goto label_43d28c;
        case 0x43d2acu: goto label_43d2ac;
        case 0x43d2c4u: goto label_43d2c4;
        case 0x43d2d4u: goto label_43d2d4;
        case 0x43d2ecu: goto label_43d2ec;
        default: break;
    }

    ctx->pc = 0x43d1c8u;

    // 0x43d1c8: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d1cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43d1ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43d1d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43d1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43d1d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x43d1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43d1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d1dc: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x43d1dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x43d1e0: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x43d1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x43d1e4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x43d1e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x43d1e8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x43d1e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x43d1ec: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d1f0: 0xa0400044  sb          $zero, 0x44($v0)
    ctx->pc = 0x43d1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x43d1f4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x43d1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x43d1f8: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d1fc: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x43d1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x43d200: 0xa06000b5  sb          $zero, 0xB5($v1)
    ctx->pc = 0x43d200u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 181), (uint8_t)GPR_U32(ctx, 0));
    // 0x43d204: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d208: 0xa04601d4  sb          $a2, 0x1D4($v0)
    ctx->pc = 0x43d208u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 468), (uint8_t)GPR_U32(ctx, 6));
    // 0x43d20c: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d210: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x43D210u;
    {
        const bool branch_taken_0x43d210 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D210u;
        // 0x43d214: 0xac6701d8  sw          $a3, 0x1D8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 472), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d210) {
            ctx->pc = 0x43D230u;
            goto label_43d230;
        }
    }
    ctx->pc = 0x43D218u;
    // 0x43d218: 0xa06000b4  sb          $zero, 0xB4($v1)
    ctx->pc = 0x43d218u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 180), (uint8_t)GPR_U32(ctx, 0));
    // 0x43d21c: 0xac600084  sw          $zero, 0x84($v1)
    ctx->pc = 0x43d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 0));
    // 0x43d220: 0xac600088  sw          $zero, 0x88($v1)
    ctx->pc = 0x43d220u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 0));
    // 0x43d224: 0xac60008c  sw          $zero, 0x8C($v1)
    ctx->pc = 0x43d224u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 0));
    // 0x43d228: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43D228u;
    {
        const bool branch_taken_0x43d228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D228u;
        // 0x43d22c: 0xac600090  sw          $zero, 0x90($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d228) {
            ctx->pc = 0x43D238u;
            goto label_43d238;
        }
    }
    ctx->pc = 0x43D230u;
label_43d230:
    // 0x43d230: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x43d230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43d234: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x43d234u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_43d238:
    // 0x43d238: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d23c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x43d23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43d240: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x43d240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43d244: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x43D244u;
    {
        const bool branch_taken_0x43d244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x43d244) {
            ctx->pc = 0x43D270u;
            goto label_43d270;
        }
    }
    ctx->pc = 0x43D24Cu;
    // 0x43d24c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x43D24Cu;
    SET_GPR_U32(ctx, 31, 0x43D254u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x43D24Cu, 0x43D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D254u;
label_43d254:
    // 0x43d254: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d258: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43d258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d25c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x43d25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d260: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x43D260u;
    SET_GPR_U32(ctx, 31, 0x43D268u);
    ctx->pc = 0x43D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D260u;
    // 0x43d264: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x43D260u, 0x43D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D268u;
label_43d268:
    // 0x43d268: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x43D268u;
    {
        const bool branch_taken_0x43d268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43d268) {
            ctx->pc = 0x43D28Cu;
            goto label_43d28c;
        }
    }
    ctx->pc = 0x43D270u;
label_43d270:
    // 0x43d270: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x43D270u;
    SET_GPR_U32(ctx, 31, 0x43D278u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x43D270u, 0x43D278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D278u;
label_43d278:
    // 0x43d278: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43d278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d27c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43d27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d280: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x43d280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43d284: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x43D284u;
    SET_GPR_U32(ctx, 31, 0x43D28Cu);
    ctx->pc = 0x43D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D284u;
    // 0x43d288: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x43D284u, 0x43D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D28Cu;
label_43d28c:
    // 0x43d28c: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x43D28Cu;
    {
        const bool branch_taken_0x43d28c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D28Cu;
        // 0x43d290: 0x8f820d94  lw          $v0, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d28c) {
            ctx->pc = 0x43D2ECu;
            goto label_43d2ec;
        }
    }
    ctx->pc = 0x43D294u;
    // 0x43d294: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x43d294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43d298: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x43d298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43d29c: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x43D29Cu;
    {
        const bool branch_taken_0x43d29c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x43d29c) {
            ctx->pc = 0x43D2CCu;
            goto label_43d2cc;
        }
    }
    ctx->pc = 0x43D2A4u;
    // 0x43d2a4: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x43D2A4u;
    SET_GPR_U32(ctx, 31, 0x43D2ACu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x43D2A4u, 0x43D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D2ACu;
label_43d2ac:
    // 0x43d2ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43d2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d2b0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d2b4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x43d2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d2b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43d2b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d2bc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x43D2BCu;
    SET_GPR_U32(ctx, 31, 0x43D2C4u);
    ctx->pc = 0x43D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D2BCu;
    // 0x43d2c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x43D2BCu, 0x43D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D2C4u;
label_43d2c4:
    // 0x43d2c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x43D2C4u;
    {
        const bool branch_taken_0x43d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D2C4u;
        // 0x43d2c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d2c4) {
            ctx->pc = 0x43D2F0u;
            goto label_43d2f0;
        }
    }
    ctx->pc = 0x43D2CCu;
label_43d2cc:
    // 0x43d2cc: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x43D2CCu;
    SET_GPR_U32(ctx, 31, 0x43D2D4u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x43D2CCu, 0x43D2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D2D4u;
label_43d2d4:
    // 0x43d2d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43d2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d2d8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43d2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d2dc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x43d2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43d2e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43d2e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d2e4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x43D2E4u;
    SET_GPR_U32(ctx, 31, 0x43D2ECu);
    ctx->pc = 0x43D2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D2E4u;
    // 0x43d2e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x43D2E4u, 0x43D2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D2ECu;
label_43d2ec:
    // 0x43d2ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43d2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43d2f0:
    // 0x43d2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D2F4u;
        // 0x43d2f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D2FCu;
    // 0x43d2fc: 0x0  nop
    ctx->pc = 0x43d2fcu;
    // NOP
}
