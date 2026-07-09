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

// Function: FUN_005dd1d8
// Address: 0x5dd1d8 - 0x5dd330
void FUN_005dd1d8_0x5dd1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dd1d8_0x5dd1d8");
#endif

    switch (ctx->pc) {
        case 0x5dd1fcu: goto label_5dd1fc;
        case 0x5dd220u: goto label_5dd220;
        case 0x5dd24cu: goto label_5dd24c;
        case 0x5dd2a0u: goto label_5dd2a0;
        case 0x5dd2bcu: goto label_5dd2bc;
        case 0x5dd2d8u: goto label_5dd2d8;
        case 0x5dd2f4u: goto label_5dd2f4;
        case 0x5dd30cu: goto label_5dd30c;
        default: break;
    }

    ctx->pc = 0x5dd1d8u;

    // 0x5dd1d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5dd1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5dd1dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5dd1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5dd1e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5dd1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5dd1e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dd1e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd1e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5dd1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5dd1ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5dd1ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd1f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5dd1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5dd1f4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5DD1F4u;
    SET_GPR_U32(ctx, 31, 0x5DD1FCu);
    ctx->pc = 0x5DD1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD1F4u;
    // 0x5dd1f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5DD1F4u, 0x5DD1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD1FCu;
label_5dd1fc:
    // 0x5dd1fc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5dd1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5dd200: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5dd200u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd204: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5dd204u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5dd208: 0x54600043  bnel        $v1, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x5DD208u;
    {
        const bool branch_taken_0x5dd208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd208) {
            ctx->pc = 0x5DD20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD208u;
            // 0x5dd20c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD318u;
            goto label_5dd318;
        }
    }
    ctx->pc = 0x5DD210u;
    // 0x5dd210: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DD210u;
    {
        const bool branch_taken_0x5dd210 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD210u;
        // 0x5dd214: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd210) {
            ctx->pc = 0x5DD22Cu;
            goto label_5dd22c;
        }
    }
    ctx->pc = 0x5DD218u;
    // 0x5dd218: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5DD218u;
    SET_GPR_U32(ctx, 31, 0x5DD220u);
    ctx->pc = 0x5DD21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD218u;
    // 0x5dd21c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5DD218u, 0x5DD220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD220u;
label_5dd220:
    // 0x5dd220: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x5dd220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x5dd224: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5dd224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd228: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5dd228u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_5dd22c:
    // 0x5dd22c: 0x5460003a  bnel        $v1, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x5DD22Cu;
    {
        const bool branch_taken_0x5dd22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd22c) {
            ctx->pc = 0x5DD230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD22Cu;
            // 0x5dd230: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD318u;
            goto label_5dd318;
        }
    }
    ctx->pc = 0x5DD234u;
    // 0x5dd234: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5dd234u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd238: 0x12180b  movn        $v1, $zero, $s2
    ctx->pc = 0x5dd238u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5dd23c: 0x54600036  bnel        $v1, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x5DD23Cu;
    {
        const bool branch_taken_0x5dd23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd23c) {
            ctx->pc = 0x5DD240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD23Cu;
            // 0x5dd240: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD318u;
            goto label_5dd318;
        }
    }
    ctx->pc = 0x5DD244u;
    // 0x5dd244: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5DD244u;
    SET_GPR_U32(ctx, 31, 0x5DD24Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5DD244u, 0x5DD24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD24Cu;
label_5dd24c:
    // 0x5dd24c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5dd24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5dd250: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dd250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dd254: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5dd254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5dd258: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5dd258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5dd25c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5dd25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5dd260: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5dd260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5dd264: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5dd264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5dd268: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5dd268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dd26c: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x5dd26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dd270: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5dd270u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5dd274: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5dd274u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd278: 0x0  nop
    ctx->pc = 0x5dd278u;
    // NOP
    // 0x5dd27c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5DD27Cu;
    {
        const bool branch_taken_0x5dd27c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DD280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD27Cu;
        // 0x5dd280: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd27c) {
            ctx->pc = 0x5DD288u;
            goto label_5dd288;
        }
    }
    ctx->pc = 0x5DD284u;
    // 0x5dd284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5dd284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5dd288:
    // 0x5dd288: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5dd288u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd28c: 0x4180a  movz        $v1, $zero, $a0
    ctx->pc = 0x5dd28cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5dd290: 0x54600021  bnel        $v1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x5DD290u;
    {
        const bool branch_taken_0x5dd290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd290) {
            ctx->pc = 0x5DD294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD290u;
            // 0x5dd294: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD318u;
            goto label_5dd318;
        }
    }
    ctx->pc = 0x5DD298u;
    // 0x5dd298: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DD298u;
    SET_GPR_U32(ctx, 31, 0x5DD2A0u);
    ctx->pc = 0x5DD29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD298u;
    // 0x5dd29c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DD298u, 0x5DD2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD2A0u;
label_5dd2a0:
    // 0x5dd2a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5dd2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5dd2a4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5dd2a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd2a8: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x5dd2a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5dd2ac: 0x5460001a  bnel        $v1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x5DD2ACu;
    {
        const bool branch_taken_0x5dd2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd2ac) {
            ctx->pc = 0x5DD2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD2ACu;
            // 0x5dd2b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD318u;
            goto label_5dd318;
        }
    }
    ctx->pc = 0x5DD2B4u;
    // 0x5dd2b4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DD2B4u;
    SET_GPR_U32(ctx, 31, 0x5DD2BCu);
    ctx->pc = 0x5DD2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD2B4u;
    // 0x5dd2b8: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DD2B4u, 0x5DD2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD2BCu;
label_5dd2bc:
    // 0x5dd2bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5dd2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5dd2c0: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5dd2c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd2c4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x5dd2c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5dd2c8: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5DD2C8u;
    {
        const bool branch_taken_0x5dd2c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd2c8) {
            ctx->pc = 0x5DD2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD2C8u;
            // 0x5dd2cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD318u;
            goto label_5dd318;
        }
    }
    ctx->pc = 0x5DD2D0u;
    // 0x5dd2d0: 0xc1481aa  jal         func_5206A8
    ctx->pc = 0x5DD2D0u;
    SET_GPR_U32(ctx, 31, 0x5DD2D8u);
    ctx->pc = 0x5DD2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD2D0u;
    // 0x5dd2d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206A8u, 0x5DD2D0u, 0x5DD2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD2D8u;
label_5dd2d8:
    // 0x5dd2d8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5dd2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5dd2dc: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5dd2dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd2e0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5dd2e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5dd2e4: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5DD2E4u;
    {
        const bool branch_taken_0x5dd2e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd2e4) {
            ctx->pc = 0x5DD2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD2E4u;
            // 0x5dd2e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD318u;
            goto label_5dd318;
        }
    }
    ctx->pc = 0x5DD2ECu;
    // 0x5dd2ec: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5DD2ECu;
    SET_GPR_U32(ctx, 31, 0x5DD2F4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5DD2ECu, 0x5DD2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD2F4u;
label_5dd2f4:
    // 0x5dd2f4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5dd2f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd2f8: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x5dd2f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x5dd2fc: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DD2FCu;
    {
        const bool branch_taken_0x5dd2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd2fc) {
            ctx->pc = 0x5DD300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD2FCu;
            // 0x5dd300: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD318u;
            goto label_5dd318;
        }
    }
    ctx->pc = 0x5DD304u;
    // 0x5dd304: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5DD304u;
    SET_GPR_U32(ctx, 31, 0x5DD30Cu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5DD304u, 0x5DD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD30Cu;
label_5dd30c:
    // 0x5dd30c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5dd30cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd310: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x5dd310u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x5dd314: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5dd314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5dd318:
    // 0x5dd318: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5dd318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd31c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5dd31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dd320: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5dd320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dd324: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5dd324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dd328: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD328u;
        // 0x5dd32c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD330u;
}
