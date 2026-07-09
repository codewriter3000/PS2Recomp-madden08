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

// Function: sub_0035C130
// Address: 0x35c130 - 0x35c288
void sub_0035C130_0x35c130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035C130_0x35c130");
#endif

    switch (ctx->pc) {
        case 0x35c130u: goto label_35c130;
        case 0x35c134u: goto label_35c134;
        case 0x35c138u: goto label_35c138;
        case 0x35c13cu: goto label_35c13c;
        case 0x35c140u: goto label_35c140;
        case 0x35c144u: goto label_35c144;
        case 0x35c148u: goto label_35c148;
        case 0x35c14cu: goto label_35c14c;
        case 0x35c150u: goto label_35c150;
        case 0x35c154u: goto label_35c154;
        case 0x35c158u: goto label_35c158;
        case 0x35c15cu: goto label_35c15c;
        case 0x35c160u: goto label_35c160;
        case 0x35c164u: goto label_35c164;
        case 0x35c168u: goto label_35c168;
        case 0x35c16cu: goto label_35c16c;
        case 0x35c170u: goto label_35c170;
        case 0x35c174u: goto label_35c174;
        case 0x35c178u: goto label_35c178;
        case 0x35c17cu: goto label_35c17c;
        case 0x35c180u: goto label_35c180;
        case 0x35c184u: goto label_35c184;
        case 0x35c188u: goto label_35c188;
        case 0x35c18cu: goto label_35c18c;
        case 0x35c190u: goto label_35c190;
        case 0x35c194u: goto label_35c194;
        case 0x35c198u: goto label_35c198;
        case 0x35c19cu: goto label_35c19c;
        case 0x35c1a0u: goto label_35c1a0;
        case 0x35c1a4u: goto label_35c1a4;
        case 0x35c1a8u: goto label_35c1a8;
        case 0x35c1acu: goto label_35c1ac;
        case 0x35c1b0u: goto label_35c1b0;
        case 0x35c1b4u: goto label_35c1b4;
        case 0x35c1b8u: goto label_35c1b8;
        case 0x35c1bcu: goto label_35c1bc;
        case 0x35c1c0u: goto label_35c1c0;
        case 0x35c1c4u: goto label_35c1c4;
        case 0x35c1c8u: goto label_35c1c8;
        case 0x35c1ccu: goto label_35c1cc;
        case 0x35c1d0u: goto label_35c1d0;
        case 0x35c1d4u: goto label_35c1d4;
        case 0x35c1d8u: goto label_35c1d8;
        case 0x35c1dcu: goto label_35c1dc;
        case 0x35c1e0u: goto label_35c1e0;
        case 0x35c1e4u: goto label_35c1e4;
        case 0x35c1e8u: goto label_35c1e8;
        case 0x35c1ecu: goto label_35c1ec;
        case 0x35c1f0u: goto label_35c1f0;
        case 0x35c1f4u: goto label_35c1f4;
        case 0x35c1f8u: goto label_35c1f8;
        case 0x35c1fcu: goto label_35c1fc;
        case 0x35c200u: goto label_35c200;
        case 0x35c204u: goto label_35c204;
        case 0x35c208u: goto label_35c208;
        case 0x35c20cu: goto label_35c20c;
        case 0x35c210u: goto label_35c210;
        case 0x35c214u: goto label_35c214;
        case 0x35c218u: goto label_35c218;
        case 0x35c21cu: goto label_35c21c;
        case 0x35c220u: goto label_35c220;
        case 0x35c224u: goto label_35c224;
        case 0x35c228u: goto label_35c228;
        case 0x35c22cu: goto label_35c22c;
        case 0x35c230u: goto label_35c230;
        case 0x35c234u: goto label_35c234;
        case 0x35c238u: goto label_35c238;
        case 0x35c23cu: goto label_35c23c;
        case 0x35c240u: goto label_35c240;
        case 0x35c244u: goto label_35c244;
        case 0x35c248u: goto label_35c248;
        case 0x35c24cu: goto label_35c24c;
        case 0x35c250u: goto label_35c250;
        case 0x35c254u: goto label_35c254;
        case 0x35c258u: goto label_35c258;
        case 0x35c25cu: goto label_35c25c;
        case 0x35c260u: goto label_35c260;
        case 0x35c264u: goto label_35c264;
        case 0x35c268u: goto label_35c268;
        case 0x35c26cu: goto label_35c26c;
        case 0x35c270u: goto label_35c270;
        case 0x35c274u: goto label_35c274;
        case 0x35c278u: goto label_35c278;
        case 0x35c27cu: goto label_35c27c;
        case 0x35c280u: goto label_35c280;
        case 0x35c284u: goto label_35c284;
        default: break;
    }

    ctx->pc = 0x35c130u;

label_35c130:
    // 0x35c130: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35c134:
    // 0x35c134: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x35c134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35c138:
    // 0x35c138: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35c138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35c13c:
    // 0x35c13c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35c13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35c140:
    // 0x35c140: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35c140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35c144:
    // 0x35c144: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35c144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35c148:
    // 0x35c148: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35c148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35c14c:
    // 0x35c14c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35c14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35c150:
    // 0x35c150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35c150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35c154:
    // 0x35c154: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x35c154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_35c158:
    // 0x35c158: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x35c158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_35c15c:
    // 0x35c15c: 0x84a400a0  lh          $a0, 0xA0($a1)
    ctx->pc = 0x35c15cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 160)));
label_35c160:
    // 0x35c160: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x35c160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35c164:
    // 0x35c164: 0x8ca200a4  lw          $v0, 0xA4($a1)
    ctx->pc = 0x35c164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
label_35c168:
    // 0x35c168: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x35c168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_35c16c:
    // 0x35c16c: 0x40f809  jalr        $v0
label_35c170:
    if (ctx->pc == 0x35C170u) {
        ctx->pc = 0x35C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C16Cu;
        // 0x35c170: 0x8cd300ac  lw          $s3, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C174u;
        goto label_35c174;
    }
    ctx->pc = 0x35C16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35C174u);
        ctx->pc = 0x35C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C16Cu;
        // 0x35c170: 0x8cd300ac  lw          $s3, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C16Cu, 0x35C174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C174u;
label_35c174:
    // 0x35c174: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35c174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35c178:
    // 0x35c178: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x35c178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c17c:
    // 0x35c17c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35c17cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35c180:
    // 0x35c180: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35c180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35c184:
    // 0x35c184: 0x40f809  jalr        $v0
label_35c188:
    if (ctx->pc == 0x35C188u) {
        ctx->pc = 0x35C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C184u;
        // 0x35c188: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C18Cu;
        goto label_35c18c;
    }
    ctx->pc = 0x35C184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35C18Cu);
        ctx->pc = 0x35C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C184u;
        // 0x35c188: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C184u, 0x35C18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C18Cu;
label_35c18c:
    // 0x35c18c: 0x8f8528ec  lw          $a1, 0x28EC($gp)
    ctx->pc = 0x35c18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10476)));
label_35c190:
    // 0x35c190: 0xc1eb932  jal         func_7AE4C8
label_35c194:
    if (ctx->pc == 0x35C194u) {
        ctx->pc = 0x35C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C190u;
        // 0x35c194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C198u;
        goto label_35c198;
    }
    ctx->pc = 0x35C190u;
    SET_GPR_U32(ctx, 31, 0x35C198u);
    ctx->pc = 0x35C194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C190u;
    // 0x35c194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35C190u, 0x35C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C198u;
label_35c198:
    // 0x35c198: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_35c19c:
    if (ctx->pc == 0x35C19Cu) {
        ctx->pc = 0x35C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C198u;
        // 0x35c19c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C1A0u;
        goto label_35c1a0;
    }
    ctx->pc = 0x35C198u;
    {
        const bool branch_taken_0x35c198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C198u;
        // 0x35c19c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c198) {
            ctx->pc = 0x35C1D8u;
            goto label_35c1d8;
        }
    }
    ctx->pc = 0x35C1A0u;
label_35c1a0:
    // 0x35c1a0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35c1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35c1a4:
    // 0x35c1a4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35c1a8:
    // 0x35c1a8: 0x40f809  jalr        $v0
label_35c1ac:
    if (ctx->pc == 0x35C1ACu) {
        ctx->pc = 0x35C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1A8u;
        // 0x35c1ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C1B0u;
        goto label_35c1b0;
    }
    ctx->pc = 0x35C1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35C1B0u);
        ctx->pc = 0x35C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1A8u;
        // 0x35c1ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C1A8u, 0x35C1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C1B0u;
label_35c1b0:
    // 0x35c1b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c1b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c1b4:
    // 0x35c1b4: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x35c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_35c1b8:
    // 0x35c1b8: 0x1050002b  beq         $v0, $s0, . + 4 + (0x2B << 2)
label_35c1bc:
    if (ctx->pc == 0x35C1BCu) {
        ctx->pc = 0x35C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1B8u;
        // 0x35c1bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C1C0u;
        goto label_35c1c0;
    }
    ctx->pc = 0x35C1B8u;
    {
        const bool branch_taken_0x35c1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x35C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1B8u;
        // 0x35c1bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c1b8) {
            ctx->pc = 0x35C268u;
            goto label_35c268;
        }
    }
    ctx->pc = 0x35C1C0u;
label_35c1c0:
    // 0x35c1c0: 0xc0faa22  jal         func_3EA888
label_35c1c4:
    if (ctx->pc == 0x35C1C4u) {
        ctx->pc = 0x35C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1C0u;
        // 0x35c1c4: 0x2e050001  sltiu       $a1, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C1C8u;
        goto label_35c1c8;
    }
    ctx->pc = 0x35C1C0u;
    SET_GPR_U32(ctx, 31, 0x35C1C8u);
    ctx->pc = 0x35C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C1C0u;
    // 0x35c1c4: 0x2e050001  sltiu       $a1, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA888u, 0x35C1C0u, 0x35C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C1C8u;
label_35c1c8:
    // 0x35c1c8: 0xae3000a0  sw          $s0, 0xA0($s1)
    ctx->pc = 0x35c1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 16));
label_35c1cc:
    // 0x35c1cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c1d0:
    // 0x35c1d0: 0x10000025  b           . + 4 + (0x25 << 2)
label_35c1d4:
    if (ctx->pc == 0x35C1D4u) {
        ctx->pc = 0x35C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1D0u;
        // 0x35c1d4: 0xaf8227f0  sw          $v0, 0x27F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C1D8u;
        goto label_35c1d8;
    }
    ctx->pc = 0x35C1D0u;
    {
        const bool branch_taken_0x35c1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1D0u;
        // 0x35c1d4: 0xaf8227f0  sw          $v0, 0x27F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c1d0) {
            ctx->pc = 0x35C268u;
            goto label_35c268;
        }
    }
    ctx->pc = 0x35C1D8u;
label_35c1d8:
    // 0x35c1d8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35c1d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35c1dc:
    // 0x35c1dc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35c1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35c1e0:
    // 0x35c1e0: 0x40f809  jalr        $v0
label_35c1e4:
    if (ctx->pc == 0x35C1E4u) {
        ctx->pc = 0x35C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1E0u;
        // 0x35c1e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C1E8u;
        goto label_35c1e8;
    }
    ctx->pc = 0x35C1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35C1E8u);
        ctx->pc = 0x35C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1E0u;
        // 0x35c1e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C1E0u, 0x35C1E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C1E8u;
label_35c1e8:
    // 0x35c1e8: 0x8f8528a8  lw          $a1, 0x28A8($gp)
    ctx->pc = 0x35c1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_35c1ec:
    // 0x35c1ec: 0xc1eb932  jal         func_7AE4C8
label_35c1f0:
    if (ctx->pc == 0x35C1F0u) {
        ctx->pc = 0x35C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1ECu;
        // 0x35c1f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C1F4u;
        goto label_35c1f4;
    }
    ctx->pc = 0x35C1ECu;
    SET_GPR_U32(ctx, 31, 0x35C1F4u);
    ctx->pc = 0x35C1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C1ECu;
    // 0x35c1f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35C1ECu, 0x35C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C1F4u;
label_35c1f4:
    // 0x35c1f4: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
label_35c1f8:
    if (ctx->pc == 0x35C1F8u) {
        ctx->pc = 0x35C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C1F4u;
        // 0x35c1f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C1FCu;
        goto label_35c1fc;
    }
    ctx->pc = 0x35C1F4u;
    {
        const bool branch_taken_0x35c1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35c1f4) {
            ctx->pc = 0x35C1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C1F4u;
            // 0x35c1f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C26Cu;
            goto label_35c26c;
        }
    }
    ctx->pc = 0x35C1FCu;
label_35c1fc:
    // 0x35c1fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35c200:
    // 0x35c200: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35c200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35c204:
    // 0x35c204: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35c204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35c208:
    // 0x35c208: 0x40f809  jalr        $v0
label_35c20c:
    if (ctx->pc == 0x35C20Cu) {
        ctx->pc = 0x35C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C208u;
        // 0x35c20c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C210u;
        goto label_35c210;
    }
    ctx->pc = 0x35C208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35C210u);
        ctx->pc = 0x35C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C208u;
        // 0x35c20c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C208u, 0x35C210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C210u;
label_35c210:
    // 0x35c210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35c210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c214:
    // 0x35c214: 0x8e2200a4  lw          $v0, 0xA4($s1)
    ctx->pc = 0x35c214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_35c218:
    // 0x35c218: 0x10500013  beq         $v0, $s0, . + 4 + (0x13 << 2)
label_35c21c:
    if (ctx->pc == 0x35C21Cu) {
        ctx->pc = 0x35C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C218u;
        // 0x35c21c: 0x8f852878  lw          $a1, 0x2878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C220u;
        goto label_35c220;
    }
    ctx->pc = 0x35C218u;
    {
        const bool branch_taken_0x35c218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x35C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C218u;
        // 0x35c21c: 0x8f852878  lw          $a1, 0x2878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c218) {
            ctx->pc = 0x35C268u;
            goto label_35c268;
        }
    }
    ctx->pc = 0x35C220u;
label_35c220:
    // 0x35c220: 0xae3000a4  sw          $s0, 0xA4($s1)
    ctx->pc = 0x35c220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 16));
label_35c224:
    // 0x35c224: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35c224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35c228:
    // 0x35c228: 0x8f862888  lw          $a2, 0x2888($gp)
    ctx->pc = 0x35c228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10376)));
label_35c22c:
    // 0x35c22c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35c22cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35c230:
    // 0x35c230: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35c230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35c234:
    // 0x35c234: 0x40f809  jalr        $v0
label_35c238:
    if (ctx->pc == 0x35C238u) {
        ctx->pc = 0x35C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C234u;
        // 0x35c238: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C23Cu;
        goto label_35c23c;
    }
    ctx->pc = 0x35C234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35C23Cu);
        ctx->pc = 0x35C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C234u;
        // 0x35c238: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C234u, 0x35C23Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C23Cu;
label_35c23c:
    // 0x35c23c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35c23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35c240:
    // 0x35c240: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35c240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35c244:
    // 0x35c244: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x35c244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35c248:
    // 0x35c248: 0xa0f809  jalr        $a1
label_35c24c:
    if (ctx->pc == 0x35C24Cu) {
        ctx->pc = 0x35C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C248u;
        // 0x35c24c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C250u;
        goto label_35c250;
    }
    ctx->pc = 0x35C248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35C250u);
        ctx->pc = 0x35C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C248u;
        // 0x35c24c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C248u, 0x35C250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C250u;
label_35c250:
    // 0x35c250: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35c250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35c254:
    // 0x35c254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c258:
    // 0x35c258: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35c258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c25c:
    // 0x35c25c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35c25cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c260:
    // 0x35c260: 0xc0fab2c  jal         func_3EACB0
label_35c264:
    if (ctx->pc == 0x35C264u) {
        ctx->pc = 0x35C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C260u;
        // 0x35c264: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C268u;
        goto label_35c268;
    }
    ctx->pc = 0x35C260u;
    SET_GPR_U32(ctx, 31, 0x35C268u);
    ctx->pc = 0x35C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C260u;
    // 0x35c264: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EACB0u, 0x35C260u, 0x35C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C268u;
label_35c268:
    // 0x35c268: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35c268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35c26c:
    // 0x35c26c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35c26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35c270:
    // 0x35c270: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35c270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35c274:
    // 0x35c274: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35c274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35c278:
    // 0x35c278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35c27c:
    // 0x35c27c: 0x3e00008  jr          $ra
label_35c280:
    if (ctx->pc == 0x35C280u) {
        ctx->pc = 0x35C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C27Cu;
        // 0x35c280: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C284u;
        goto label_35c284;
    }
    ctx->pc = 0x35C27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C27Cu;
        // 0x35c280: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C284u;
label_35c284:
    // 0x35c284: 0x0  nop
    ctx->pc = 0x35c284u;
    // NOP
}
