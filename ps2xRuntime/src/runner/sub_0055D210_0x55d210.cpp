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

// Function: sub_0055D210
// Address: 0x55d210 - 0x55d4b0
void sub_0055D210_0x55d210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055D210_0x55d210");
#endif

    switch (ctx->pc) {
        case 0x55d22cu: goto label_55d22c;
        case 0x55d23cu: goto label_55d23c;
        case 0x55d24cu: goto label_55d24c;
        case 0x55d254u: goto label_55d254;
        case 0x55d25cu: goto label_55d25c;
        case 0x55d280u: goto label_55d280;
        case 0x55d29cu: goto label_55d29c;
        case 0x55d2acu: goto label_55d2ac;
        case 0x55d2c4u: goto label_55d2c4;
        case 0x55d2e0u: goto label_55d2e0;
        case 0x55d2fcu: goto label_55d2fc;
        case 0x55d304u: goto label_55d304;
        case 0x55d320u: goto label_55d320;
        case 0x55d328u: goto label_55d328;
        case 0x55d330u: goto label_55d330;
        case 0x55d338u: goto label_55d338;
        case 0x55d344u: goto label_55d344;
        case 0x55d34cu: goto label_55d34c;
        case 0x55d358u: goto label_55d358;
        case 0x55d36cu: goto label_55d36c;
        case 0x55d374u: goto label_55d374;
        case 0x55d37cu: goto label_55d37c;
        case 0x55d384u: goto label_55d384;
        case 0x55d38cu: goto label_55d38c;
        case 0x55d394u: goto label_55d394;
        case 0x55d39cu: goto label_55d39c;
        case 0x55d3a4u: goto label_55d3a4;
        case 0x55d3b4u: goto label_55d3b4;
        case 0x55d3c4u: goto label_55d3c4;
        case 0x55d3d4u: goto label_55d3d4;
        case 0x55d3e4u: goto label_55d3e4;
        case 0x55d3ecu: goto label_55d3ec;
        case 0x55d3f8u: goto label_55d3f8;
        case 0x55d400u: goto label_55d400;
        case 0x55d408u: goto label_55d408;
        case 0x55d414u: goto label_55d414;
        case 0x55d42cu: goto label_55d42c;
        case 0x55d448u: goto label_55d448;
        case 0x55d498u: goto label_55d498;
        case 0x55d4a0u: goto label_55d4a0;
        default: break;
    }

    ctx->pc = 0x55d210u;

    // 0x55d210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55d210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55d214: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x55d214u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x55d218: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55d218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55d21c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55d21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55d220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55d220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55d224: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55D224u;
    SET_GPR_U32(ctx, 31, 0x55D22Cu);
    ctx->pc = 0x55D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D224u;
    // 0x55d228: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55D224u, 0x55D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D22Cu;
label_55d22c:
    // 0x55d22c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55D22Cu;
    {
        const bool branch_taken_0x55d22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D22Cu;
        // 0x55d230: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d22c) {
            ctx->pc = 0x55D244u;
            goto label_55d244;
        }
    }
    ctx->pc = 0x55D234u;
    // 0x55d234: 0xc16ea44  jal         func_5BA910
    ctx->pc = 0x55D234u;
    SET_GPR_U32(ctx, 31, 0x55D23Cu);
    ctx->pc = 0x5BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA910u, 0x55D234u, 0x55D23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D23Cu;
label_55d23c:
    // 0x55d23c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55D23Cu;
    {
        const bool branch_taken_0x55d23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55d23c) {
            ctx->pc = 0x55D24Cu;
            goto label_55d24c;
        }
    }
    ctx->pc = 0x55D244u;
label_55d244:
    // 0x55d244: 0xc157168  jal         func_55C5A0
    ctx->pc = 0x55D244u;
    SET_GPR_U32(ctx, 31, 0x55D24Cu);
    ctx->pc = 0x55D248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D244u;
    // 0x55d248: 0xa0400021  sb          $zero, 0x21($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 33), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C5A0u, 0x55D244u, 0x55D24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D24Cu;
label_55d24c:
    // 0x55d24c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55D24Cu;
    SET_GPR_U32(ctx, 31, 0x55D254u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55D24Cu, 0x55D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D254u;
label_55d254:
    // 0x55d254: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55D254u;
    SET_GPR_U32(ctx, 31, 0x55D25Cu);
    ctx->pc = 0x55D258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D254u;
    // 0x55d258: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55D254u, 0x55D25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D25Cu;
label_55d25c:
    // 0x55d25c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55d25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d260: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55d260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d264: 0x90430050  lbu         $v1, 0x50($v0)
    ctx->pc = 0x55d264u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x55d268: 0x1460004c  bnez        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x55D268u;
    {
        const bool branch_taken_0x55d268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D268u;
        // 0x55d26c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d268) {
            ctx->pc = 0x55D39Cu;
            goto label_55d39c;
        }
    }
    ctx->pc = 0x55D270u;
    // 0x55d270: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55D270u;
    {
        const bool branch_taken_0x55d270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D270u;
        // 0x55d274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d270) {
            ctx->pc = 0x55D288u;
            goto label_55d288;
        }
    }
    ctx->pc = 0x55D278u;
    // 0x55d278: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55D278u;
    SET_GPR_U32(ctx, 31, 0x55D280u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55D278u, 0x55D280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D280u;
label_55d280:
    // 0x55d280: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55D280u;
    {
        const bool branch_taken_0x55d280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D280u;
        // 0x55d284: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d280) {
            ctx->pc = 0x55D28Cu;
            goto label_55d28c;
        }
    }
    ctx->pc = 0x55D288u;
label_55d288:
    // 0x55d288: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55d288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55d28c:
    // 0x55d28c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x55D28Cu;
    {
        const bool branch_taken_0x55d28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d28c) {
            ctx->pc = 0x55D320u;
            goto label_55d320;
        }
    }
    ctx->pc = 0x55D294u;
    // 0x55d294: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D294u;
    SET_GPR_U32(ctx, 31, 0x55D29Cu);
    ctx->pc = 0x55D298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D294u;
    // 0x55d298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D294u, 0x55D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D29Cu;
label_55d29c:
    // 0x55d29c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x55D29Cu;
    {
        const bool branch_taken_0x55d29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d29c) {
            ctx->pc = 0x55D2D8u;
            goto label_55d2d8;
        }
    }
    ctx->pc = 0x55D2A4u;
    // 0x55d2a4: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D2A4u;
    SET_GPR_U32(ctx, 31, 0x55D2ACu);
    ctx->pc = 0x55D2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D2A4u;
    // 0x55d2a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D2A4u, 0x55D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D2ACu;
label_55d2ac:
    // 0x55d2ac: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55D2ACu;
    {
        const bool branch_taken_0x55d2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D2ACu;
        // 0x55d2b0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d2ac) {
            ctx->pc = 0x55D2D8u;
            goto label_55d2d8;
        }
    }
    ctx->pc = 0x55D2B4u;
    // 0x55d2b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55D2B4u;
    {
        const bool branch_taken_0x55d2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D2B4u;
        // 0x55d2b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d2b4) {
            ctx->pc = 0x55D2CCu;
            goto label_55d2cc;
        }
    }
    ctx->pc = 0x55D2BCu;
    // 0x55d2bc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55D2BCu;
    SET_GPR_U32(ctx, 31, 0x55D2C4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55D2BCu, 0x55D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D2C4u;
label_55d2c4:
    // 0x55d2c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55D2C4u;
    {
        const bool branch_taken_0x55d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D2C4u;
        // 0x55d2c8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d2c4) {
            ctx->pc = 0x55D2D0u;
            goto label_55d2d0;
        }
    }
    ctx->pc = 0x55D2CCu;
label_55d2cc:
    // 0x55d2cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55d2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55d2d0:
    // 0x55d2d0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x55D2D0u;
    {
        const bool branch_taken_0x55d2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55d2d0) {
            ctx->pc = 0x55D320u;
            goto label_55d320;
        }
    }
    ctx->pc = 0x55D2D8u;
label_55d2d8:
    // 0x55d2d8: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D2D8u;
    SET_GPR_U32(ctx, 31, 0x55D2E0u);
    ctx->pc = 0x55D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D2D8u;
    // 0x55d2dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D2D8u, 0x55D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D2E0u;
label_55d2e0:
    // 0x55d2e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55D2E0u;
    {
        const bool branch_taken_0x55d2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D2E0u;
        // 0x55d2e4: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d2e0) {
            ctx->pc = 0x55D2FCu;
            goto label_55d2fc;
        }
    }
    ctx->pc = 0x55D2E8u;
    // 0x55d2e8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x55d2e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x55d2ec: 0x9047004c  lbu         $a3, 0x4C($v0)
    ctx->pc = 0x55d2ecu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x55d2f0: 0x90450044  lbu         $a1, 0x44($v0)
    ctx->pc = 0x55d2f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x55d2f4: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x55D2F4u;
    SET_GPR_U32(ctx, 31, 0x55D2FCu);
    ctx->pc = 0x55D2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D2F4u;
    // 0x55d2f8: 0x90460048  lbu         $a2, 0x48($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x55D2F4u, 0x55D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D2FCu;
label_55d2fc:
    // 0x55d2fc: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D2FCu;
    SET_GPR_U32(ctx, 31, 0x55D304u);
    ctx->pc = 0x55D300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D2FCu;
    // 0x55d300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D2FCu, 0x55D304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D304u;
label_55d304:
    // 0x55d304: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55D304u;
    {
        const bool branch_taken_0x55d304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D304u;
        // 0x55d308: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d304) {
            ctx->pc = 0x55D320u;
            goto label_55d320;
        }
    }
    ctx->pc = 0x55D30Cu;
    // 0x55d30c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x55d30cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x55d310: 0x90470040  lbu         $a3, 0x40($v0)
    ctx->pc = 0x55d310u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x55d314: 0x90450038  lbu         $a1, 0x38($v0)
    ctx->pc = 0x55d314u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x55d318: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x55D318u;
    SET_GPR_U32(ctx, 31, 0x55D320u);
    ctx->pc = 0x55D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D318u;
    // 0x55d31c: 0x9046003c  lbu         $a2, 0x3C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x55D318u, 0x55D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D320u;
label_55d320:
    // 0x55d320: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55D320u;
    SET_GPR_U32(ctx, 31, 0x55D328u);
    ctx->pc = 0x55D324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D320u;
    // 0x55d324: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55D320u, 0x55D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D328u;
label_55d328:
    // 0x55d328: 0xc15718c  jal         func_55C630
    ctx->pc = 0x55D328u;
    SET_GPR_U32(ctx, 31, 0x55D330u);
    ctx->pc = 0x55C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C630u, 0x55D328u, 0x55D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D330u;
label_55d330:
    // 0x55d330: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55D330u;
    SET_GPR_U32(ctx, 31, 0x55D338u);
    ctx->pc = 0x55D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D330u;
    // 0x55d334: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55D330u, 0x55D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D338u;
label_55d338:
    // 0x55d338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55d338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d33c: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x55D33Cu;
    SET_GPR_U32(ctx, 31, 0x55D344u);
    ctx->pc = 0x55D340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D33Cu;
    // 0x55d340: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x55D33Cu, 0x55D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D344u;
label_55d344:
    // 0x55d344: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55D344u;
    SET_GPR_U32(ctx, 31, 0x55D34Cu);
    ctx->pc = 0x55D348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D344u;
    // 0x55d348: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55D344u, 0x55D34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D34Cu;
label_55d34c:
    // 0x55d34c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55d34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d350: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x55D350u;
    SET_GPR_U32(ctx, 31, 0x55D358u);
    ctx->pc = 0x55D354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D350u;
    // 0x55d354: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x55D350u, 0x55D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D358u;
label_55d358:
    // 0x55d358: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55d358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d35c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55d35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55d360: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55d360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55d364: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55D364u;
    SET_GPR_U32(ctx, 31, 0x55D36Cu);
    ctx->pc = 0x55D368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D364u;
    // 0x55d368: 0xa0620050  sb          $v0, 0x50($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55D364u, 0x55D36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D36Cu;
label_55d36c:
    // 0x55d36c: 0xc154dee  jal         func_5537B8
    ctx->pc = 0x55D36Cu;
    SET_GPR_U32(ctx, 31, 0x55D374u);
    ctx->pc = 0x5537B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5537B8u, 0x55D36Cu, 0x55D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D374u;
label_55d374:
    // 0x55d374: 0xc157154  jal         func_55C550
    ctx->pc = 0x55D374u;
    SET_GPR_U32(ctx, 31, 0x55D37Cu);
    ctx->pc = 0x55C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C550u, 0x55D374u, 0x55D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D37Cu;
label_55d37c:
    // 0x55d37c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55D37Cu;
    SET_GPR_U32(ctx, 31, 0x55D384u);
    ctx->pc = 0x55D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D37Cu;
    // 0x55d380: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55D37Cu, 0x55D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D384u;
label_55d384:
    // 0x55d384: 0xc15715e  jal         func_55C578
    ctx->pc = 0x55D384u;
    SET_GPR_U32(ctx, 31, 0x55D38Cu);
    ctx->pc = 0x55C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C578u, 0x55D384u, 0x55D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D38Cu;
label_55d38c:
    // 0x55d38c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55D38Cu;
    SET_GPR_U32(ctx, 31, 0x55D394u);
    ctx->pc = 0x55D390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D38Cu;
    // 0x55d390: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55D38Cu, 0x55D394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D394u;
label_55d394:
    // 0x55d394: 0xc15fb9c  jal         func_57EE70
    ctx->pc = 0x55D394u;
    SET_GPR_U32(ctx, 31, 0x55D39Cu);
    ctx->pc = 0x57EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE70u, 0x55D394u, 0x55D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D39Cu;
label_55d39c:
    // 0x55d39c: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D39Cu;
    SET_GPR_U32(ctx, 31, 0x55D3A4u);
    ctx->pc = 0x55D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D39Cu;
    // 0x55d3a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D39Cu, 0x55D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D3A4u;
label_55d3a4:
    // 0x55d3a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55D3A4u;
    {
        const bool branch_taken_0x55d3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d3a4) {
            ctx->pc = 0x55D3CCu;
            goto label_55d3cc;
        }
    }
    ctx->pc = 0x55D3ACu;
    // 0x55d3ac: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D3ACu;
    SET_GPR_U32(ctx, 31, 0x55D3B4u);
    ctx->pc = 0x55D3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D3ACu;
    // 0x55d3b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D3ACu, 0x55D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D3B4u;
label_55d3b4:
    // 0x55d3b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55D3B4u;
    {
        const bool branch_taken_0x55d3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55d3b4) {
            ctx->pc = 0x55D3CCu;
            goto label_55d3cc;
        }
    }
    ctx->pc = 0x55D3BCu;
    // 0x55d3bc: 0xc15713c  jal         func_55C4F0
    ctx->pc = 0x55D3BCu;
    SET_GPR_U32(ctx, 31, 0x55D3C4u);
    ctx->pc = 0x55C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C4F0u, 0x55D3BCu, 0x55D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D3C4u;
label_55d3c4:
    // 0x55d3c4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x55D3C4u;
    {
        const bool branch_taken_0x55d3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D3C4u;
        // 0x55d3c8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d3c4) {
            ctx->pc = 0x55D40Cu;
            goto label_55d40c;
        }
    }
    ctx->pc = 0x55D3CCu;
label_55d3cc:
    // 0x55d3cc: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55D3CCu;
    SET_GPR_U32(ctx, 31, 0x55D3D4u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55D3CCu, 0x55D3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D3D4u;
label_55d3d4:
    // 0x55d3d4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55D3D4u;
    {
        const bool branch_taken_0x55d3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D3D4u;
        // 0x55d3d8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d3d4) {
            ctx->pc = 0x55D40Cu;
            goto label_55d40c;
        }
    }
    ctx->pc = 0x55D3DCu;
    // 0x55d3dc: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x55D3DCu;
    SET_GPR_U32(ctx, 31, 0x55D3E4u);
    ctx->pc = 0x55D3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D3DCu;
    // 0x55d3e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x55D3DCu, 0x55D3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D3E4u;
label_55d3e4:
    // 0x55d3e4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x55D3E4u;
    SET_GPR_U32(ctx, 31, 0x55D3ECu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x55D3E4u, 0x55D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D3ECu;
label_55d3ec:
    // 0x55d3ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55d3ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d3f0: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x55D3F0u;
    SET_GPR_U32(ctx, 31, 0x55D3F8u);
    ctx->pc = 0x55D3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D3F0u;
    // 0x55d3f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x55D3F0u, 0x55D3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D3F8u;
label_55d3f8:
    // 0x55d3f8: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x55D3F8u;
    SET_GPR_U32(ctx, 31, 0x55D400u);
    ctx->pc = 0x55D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D3F8u;
    // 0x55d3fc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x55D3F8u, 0x55D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D400u;
label_55d400:
    // 0x55d400: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x55D400u;
    SET_GPR_U32(ctx, 31, 0x55D408u);
    ctx->pc = 0x55D404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D400u;
    // 0x55d404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x55D400u, 0x55D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D408u;
label_55d408:
    // 0x55d408: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x55d408u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_55d40c:
    // 0x55d40c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x55D40Cu;
    SET_GPR_U32(ctx, 31, 0x55D414u);
    ctx->pc = 0x55D410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D40Cu;
    // 0x55d410: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x55D40Cu, 0x55D414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D414u;
label_55d414:
    // 0x55d414: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55d414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55d418: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55d418u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55d41c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55D41Cu;
    {
        const bool branch_taken_0x55d41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D41Cu;
        // 0x55d420: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d41c) {
            ctx->pc = 0x55D434u;
            goto label_55d434;
        }
    }
    ctx->pc = 0x55D424u;
    // 0x55d424: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55D424u;
    SET_GPR_U32(ctx, 31, 0x55D42Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55D424u, 0x55D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D42Cu;
label_55d42c:
    // 0x55d42c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55D42Cu;
    {
        const bool branch_taken_0x55d42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D42Cu;
        // 0x55d430: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d42c) {
            ctx->pc = 0x55D438u;
            goto label_55d438;
        }
    }
    ctx->pc = 0x55D434u;
label_55d434:
    // 0x55d434: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55d434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55d438:
    // 0x55d438: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55D438u;
    {
        const bool branch_taken_0x55d438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D438u;
        // 0x55d43c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d438) {
            ctx->pc = 0x55D44Cu;
            goto label_55d44c;
        }
    }
    ctx->pc = 0x55D440u;
    // 0x55d440: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x55D440u;
    SET_GPR_U32(ctx, 31, 0x55D448u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x55D440u, 0x55D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D448u;
label_55d448:
    // 0x55d448: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55d448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55d44c:
    // 0x55d44c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55d44cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55d450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55d450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55d454: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x55d454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55d458: 0x3e00008  jr          $ra
    ctx->pc = 0x55D458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D458u;
        // 0x55d45c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D460u;
    // 0x55d460: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x55d460u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x55d464: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x55d464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x55d468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x55d468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55d46c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55d46cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55d470: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55d470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55d474: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x55d474u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55d478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55d478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55d47c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x55D47Cu;
    {
        const bool branch_taken_0x55d47c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x55D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D47Cu;
        // 0x55d480: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d47c) {
            ctx->pc = 0x55D4A0u;
            goto label_55d4a0;
        }
    }
    ctx->pc = 0x55D484u;
    // 0x55d484: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x55d484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x55d488: 0x54a20006  bnel        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55D488u;
    {
        const bool branch_taken_0x55d488 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x55d488) {
            ctx->pc = 0x55D48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55D488u;
            // 0x55d48c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55D4A4u;
            goto label_55d4a4;
        }
    }
    ctx->pc = 0x55D490u;
    // 0x55d490: 0xc153c64  jal         func_54F190
    ctx->pc = 0x55D490u;
    SET_GPR_U32(ctx, 31, 0x55D498u);
    ctx->pc = 0x54F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F190u, 0x55D490u, 0x55D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D498u;
label_55d498:
    // 0x55d498: 0xc175d12  jal         func_5D7448
    ctx->pc = 0x55D498u;
    SET_GPR_U32(ctx, 31, 0x55D4A0u);
    ctx->pc = 0x55D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D498u;
    // 0x55d49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7448u, 0x55D498u, 0x55D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D4A0u;
label_55d4a0:
    // 0x55d4a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55d4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55d4a4:
    // 0x55d4a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55d4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55d4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x55D4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D4A8u;
        // 0x55d4ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D4B0u;
}
