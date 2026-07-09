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

// Function: FUN_002e8130
// Address: 0x2e8130 - 0x2e8314
void FUN_002e8130_0x2e8130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e8130_0x2e8130");
#endif

    switch (ctx->pc) {
        case 0x2e8130u: goto label_2e8130;
        case 0x2e8134u: goto label_2e8134;
        case 0x2e8138u: goto label_2e8138;
        case 0x2e813cu: goto label_2e813c;
        case 0x2e8140u: goto label_2e8140;
        case 0x2e8144u: goto label_2e8144;
        case 0x2e8148u: goto label_2e8148;
        case 0x2e814cu: goto label_2e814c;
        case 0x2e8150u: goto label_2e8150;
        case 0x2e8154u: goto label_2e8154;
        case 0x2e8158u: goto label_2e8158;
        case 0x2e815cu: goto label_2e815c;
        case 0x2e8160u: goto label_2e8160;
        case 0x2e8164u: goto label_2e8164;
        case 0x2e8168u: goto label_2e8168;
        case 0x2e816cu: goto label_2e816c;
        case 0x2e8170u: goto label_2e8170;
        case 0x2e8174u: goto label_2e8174;
        case 0x2e8178u: goto label_2e8178;
        case 0x2e817cu: goto label_2e817c;
        case 0x2e8180u: goto label_2e8180;
        case 0x2e8184u: goto label_2e8184;
        case 0x2e8188u: goto label_2e8188;
        case 0x2e818cu: goto label_2e818c;
        case 0x2e8190u: goto label_2e8190;
        case 0x2e8194u: goto label_2e8194;
        case 0x2e8198u: goto label_2e8198;
        case 0x2e819cu: goto label_2e819c;
        case 0x2e81a0u: goto label_2e81a0;
        case 0x2e81a4u: goto label_2e81a4;
        case 0x2e81a8u: goto label_2e81a8;
        case 0x2e81acu: goto label_2e81ac;
        case 0x2e81b0u: goto label_2e81b0;
        case 0x2e81b4u: goto label_2e81b4;
        case 0x2e81b8u: goto label_2e81b8;
        case 0x2e81bcu: goto label_2e81bc;
        case 0x2e81c0u: goto label_2e81c0;
        case 0x2e81c4u: goto label_2e81c4;
        case 0x2e81c8u: goto label_2e81c8;
        case 0x2e81ccu: goto label_2e81cc;
        case 0x2e81d0u: goto label_2e81d0;
        case 0x2e81d4u: goto label_2e81d4;
        case 0x2e81d8u: goto label_2e81d8;
        case 0x2e81dcu: goto label_2e81dc;
        case 0x2e81e0u: goto label_2e81e0;
        case 0x2e81e4u: goto label_2e81e4;
        case 0x2e81e8u: goto label_2e81e8;
        case 0x2e81ecu: goto label_2e81ec;
        case 0x2e81f0u: goto label_2e81f0;
        case 0x2e81f4u: goto label_2e81f4;
        case 0x2e81f8u: goto label_2e81f8;
        case 0x2e81fcu: goto label_2e81fc;
        case 0x2e8200u: goto label_2e8200;
        case 0x2e8204u: goto label_2e8204;
        case 0x2e8208u: goto label_2e8208;
        case 0x2e820cu: goto label_2e820c;
        case 0x2e8210u: goto label_2e8210;
        case 0x2e8214u: goto label_2e8214;
        case 0x2e8218u: goto label_2e8218;
        case 0x2e821cu: goto label_2e821c;
        case 0x2e8220u: goto label_2e8220;
        case 0x2e8224u: goto label_2e8224;
        case 0x2e8228u: goto label_2e8228;
        case 0x2e822cu: goto label_2e822c;
        case 0x2e8230u: goto label_2e8230;
        case 0x2e8234u: goto label_2e8234;
        case 0x2e8238u: goto label_2e8238;
        case 0x2e823cu: goto label_2e823c;
        case 0x2e8240u: goto label_2e8240;
        case 0x2e8244u: goto label_2e8244;
        case 0x2e8248u: goto label_2e8248;
        case 0x2e824cu: goto label_2e824c;
        case 0x2e8250u: goto label_2e8250;
        case 0x2e8254u: goto label_2e8254;
        case 0x2e8258u: goto label_2e8258;
        case 0x2e825cu: goto label_2e825c;
        case 0x2e8260u: goto label_2e8260;
        case 0x2e8264u: goto label_2e8264;
        case 0x2e8268u: goto label_2e8268;
        case 0x2e826cu: goto label_2e826c;
        case 0x2e8270u: goto label_2e8270;
        case 0x2e8274u: goto label_2e8274;
        case 0x2e8278u: goto label_2e8278;
        case 0x2e827cu: goto label_2e827c;
        case 0x2e8280u: goto label_2e8280;
        case 0x2e8284u: goto label_2e8284;
        case 0x2e8288u: goto label_2e8288;
        case 0x2e828cu: goto label_2e828c;
        case 0x2e8290u: goto label_2e8290;
        case 0x2e8294u: goto label_2e8294;
        case 0x2e8298u: goto label_2e8298;
        case 0x2e829cu: goto label_2e829c;
        case 0x2e82a0u: goto label_2e82a0;
        case 0x2e82a4u: goto label_2e82a4;
        case 0x2e82a8u: goto label_2e82a8;
        case 0x2e82acu: goto label_2e82ac;
        case 0x2e82b0u: goto label_2e82b0;
        case 0x2e82b4u: goto label_2e82b4;
        case 0x2e82b8u: goto label_2e82b8;
        case 0x2e82bcu: goto label_2e82bc;
        case 0x2e82c0u: goto label_2e82c0;
        case 0x2e82c4u: goto label_2e82c4;
        case 0x2e82c8u: goto label_2e82c8;
        case 0x2e82ccu: goto label_2e82cc;
        case 0x2e82d0u: goto label_2e82d0;
        case 0x2e82d4u: goto label_2e82d4;
        case 0x2e82d8u: goto label_2e82d8;
        case 0x2e82dcu: goto label_2e82dc;
        case 0x2e82e0u: goto label_2e82e0;
        case 0x2e82e4u: goto label_2e82e4;
        case 0x2e82e8u: goto label_2e82e8;
        case 0x2e82ecu: goto label_2e82ec;
        case 0x2e82f0u: goto label_2e82f0;
        case 0x2e82f4u: goto label_2e82f4;
        case 0x2e82f8u: goto label_2e82f8;
        case 0x2e82fcu: goto label_2e82fc;
        case 0x2e8300u: goto label_2e8300;
        case 0x2e8304u: goto label_2e8304;
        case 0x2e8308u: goto label_2e8308;
        case 0x2e830cu: goto label_2e830c;
        case 0x2e8310u: goto label_2e8310;
        default: break;
    }

    ctx->pc = 0x2e8130u;

label_2e8130:
    // 0x2e8130: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e8130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e8134:
    // 0x2e8134: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e8134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e8138:
    // 0x2e8138: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e8138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e813c:
    // 0x2e813c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e813cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e8140:
    // 0x2e8140: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e8140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e8144:
    // 0x2e8144: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e8144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8148:
    // 0x2e8148: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e8148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e814c:
    // 0x2e814c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e814cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e8150:
    // 0x2e8150: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8154:
    // 0x2e8154: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e8154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8158:
    // 0x2e8158: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e8158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e815c:
    // 0x2e815c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e815cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8160:
    // 0x2e8160: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e8164:
    // 0x2e8164: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e8164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e8168:
    // 0x2e8168: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e8168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e816c:
    // 0x2e816c: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e816cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e8170:
    // 0x2e8170: 0xc0b609c  jal         func_2D8270
label_2e8174:
    if (ctx->pc == 0x2E8174u) {
        ctx->pc = 0x2E8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8170u;
        // 0x2e8174: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8178u;
        goto label_2e8178;
    }
    ctx->pc = 0x2E8170u;
    SET_GPR_U32(ctx, 31, 0x2E8178u);
    ctx->pc = 0x2E8174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8170u;
    // 0x2e8174: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E8170u, 0x2E8178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8178u;
label_2e8178:
    // 0x2e8178: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e817c:
    // 0x2e817c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2e8180:
    if (ctx->pc == 0x2E8180u) {
        ctx->pc = 0x2E8184u;
        goto label_2e8184;
    }
    ctx->pc = 0x2E817Cu;
    {
        const bool branch_taken_0x2e817c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e817c) {
            ctx->pc = 0x2E81A8u;
            goto label_2e81a8;
        }
    }
    ctx->pc = 0x2E8184u;
label_2e8184:
    // 0x2e8184: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e8184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8188:
    // 0x2e8188: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e818c:
    // 0x2e818c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e8190:
    if (ctx->pc == 0x2E8190u) {
        ctx->pc = 0x2E8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E818Cu;
        // 0x2e8190: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8194u;
        goto label_2e8194;
    }
    ctx->pc = 0x2E818Cu;
    {
        const bool branch_taken_0x2e818c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E818Cu;
        // 0x2e8190: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e818c) {
            ctx->pc = 0x2E81A4u;
            goto label_2e81a4;
        }
    }
    ctx->pc = 0x2E8194u;
label_2e8194:
    // 0x2e8194: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e8194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8198:
    // 0x2e8198: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e819c:
    // 0x2e819c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e81a0:
    if (ctx->pc == 0x2E81A0u) {
        ctx->pc = 0x2E81A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E819Cu;
        // 0x2e81a0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E81A4u;
        goto label_2e81a4;
    }
    ctx->pc = 0x2E819Cu;
    {
        const bool branch_taken_0x2e819c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E81A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E819Cu;
        // 0x2e81a0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e819c) {
            ctx->pc = 0x2E81A8u;
            goto label_2e81a8;
        }
    }
    ctx->pc = 0x2E81A4u;
label_2e81a4:
    // 0x2e81a4: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e81a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e81a8:
    // 0x2e81a8: 0x56400032  bnel        $s2, $zero, . + 4 + (0x32 << 2)
label_2e81ac:
    if (ctx->pc == 0x2E81ACu) {
        ctx->pc = 0x2E81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E81A8u;
        // 0x2e81ac: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E81B0u;
        goto label_2e81b0;
    }
    ctx->pc = 0x2E81A8u;
    {
        const bool branch_taken_0x2e81a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e81a8) {
            ctx->pc = 0x2E81ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E81A8u;
            // 0x2e81ac: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8274u;
            goto label_2e8274;
        }
    }
    ctx->pc = 0x2E81B0u;
label_2e81b0:
    // 0x2e81b0: 0xc0c5b7a  jal         func_316DE8
label_2e81b4:
    if (ctx->pc == 0x2E81B4u) {
        ctx->pc = 0x2E81B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E81B0u;
        // 0x2e81b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E81B8u;
        goto label_2e81b8;
    }
    ctx->pc = 0x2E81B0u;
    SET_GPR_U32(ctx, 31, 0x2E81B8u);
    ctx->pc = 0x2E81B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E81B0u;
    // 0x2e81b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E81B0u, 0x2E81B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E81B8u;
label_2e81b8:
    // 0x2e81b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e81b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e81bc:
    // 0x2e81bc: 0xc0c5b7a  jal         func_316DE8
label_2e81c0:
    if (ctx->pc == 0x2E81C0u) {
        ctx->pc = 0x2E81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E81BCu;
        // 0x2e81c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E81C4u;
        goto label_2e81c4;
    }
    ctx->pc = 0x2E81BCu;
    SET_GPR_U32(ctx, 31, 0x2E81C4u);
    ctx->pc = 0x2E81C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E81BCu;
    // 0x2e81c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E81BCu, 0x2E81C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E81C4u;
label_2e81c4:
    // 0x2e81c4: 0x2029825  or          $s3, $s0, $v0
    ctx->pc = 0x2e81c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_2e81c8:
    // 0x2e81c8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e81c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e81cc:
    // 0x2e81cc: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e81ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e81d0:
    // 0x2e81d0: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2e81d4:
    if (ctx->pc == 0x2E81D4u) {
        ctx->pc = 0x2E81D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E81D0u;
        // 0x2e81d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E81D8u;
        goto label_2e81d8;
    }
    ctx->pc = 0x2E81D0u;
    {
        const bool branch_taken_0x2e81d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E81D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E81D0u;
        // 0x2e81d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e81d0) {
            ctx->pc = 0x2E823Cu;
            goto label_2e823c;
        }
    }
    ctx->pc = 0x2E81D8u;
label_2e81d8:
    // 0x2e81d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e81d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e81dc:
    // 0x2e81dc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e81dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e81e0:
    // 0x2e81e0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e81e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e81e4:
    // 0x2e81e4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e81e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e81e8:
    // 0x2e81e8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e81e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e81ec:
    // 0x2e81ec: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e81ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e81f0:
    // 0x2e81f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e81f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e81f4:
    // 0x2e81f4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e81f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e81f8:
    // 0x2e81f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e81f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e81fc:
    // 0x2e81fc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e81fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e8200:
    // 0x2e8200: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e8204:
    if (ctx->pc == 0x2E8204u) {
        ctx->pc = 0x2E8204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8200u;
        // 0x2e8204: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8208u;
        goto label_2e8208;
    }
    ctx->pc = 0x2E8200u;
    {
        const bool branch_taken_0x2e8200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8200) {
            ctx->pc = 0x2E8204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8200u;
            // 0x2e8204: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E821Cu;
            goto label_2e821c;
        }
    }
    ctx->pc = 0x2E8208u;
label_2e8208:
    // 0x2e8208: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e8208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e820c:
    // 0x2e820c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e820cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e8210:
    // 0x2e8210: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e8210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e8214:
    // 0x2e8214: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e8218:
    if (ctx->pc == 0x2E8218u) {
        ctx->pc = 0x2E8218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8214u;
        // 0x2e8218: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E821Cu;
        goto label_2e821c;
    }
    ctx->pc = 0x2E8214u;
    {
        const bool branch_taken_0x2e8214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8214u;
        // 0x2e8218: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8214) {
            ctx->pc = 0x2E8230u;
            goto label_2e8230;
        }
    }
    ctx->pc = 0x2E821Cu;
label_2e821c:
    // 0x2e821c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e821cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e8220:
    // 0x2e8220: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e8220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e8224:
    // 0x2e8224: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e8224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e8228:
    // 0x2e8228: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e8228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e822c:
    // 0x2e822c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e822cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e8230:
    // 0x2e8230: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e8230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e8234:
    // 0x2e8234: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e8238:
    if (ctx->pc == 0x2E8238u) {
        ctx->pc = 0x2E8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8234u;
        // 0x2e8238: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E823Cu;
        goto label_2e823c;
    }
    ctx->pc = 0x2E8234u;
    {
        const bool branch_taken_0x2e8234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8234u;
        // 0x2e8238: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8234) {
            ctx->pc = 0x2E8270u;
            goto label_2e8270;
        }
    }
    ctx->pc = 0x2E823Cu;
label_2e823c:
    // 0x2e823c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e823cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e8240:
    // 0x2e8240: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e8240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e8244:
    // 0x2e8244: 0x40f809  jalr        $v0
label_2e8248:
    if (ctx->pc == 0x2E8248u) {
        ctx->pc = 0x2E8248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8244u;
        // 0x2e8248: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E824Cu;
        goto label_2e824c;
    }
    ctx->pc = 0x2E8244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E824Cu);
        ctx->pc = 0x2E8248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8244u;
        // 0x2e8248: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8244u, 0x2E824Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E824Cu;
label_2e824c:
    // 0x2e824c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e824cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8250:
    // 0x2e8250: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e8250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8254:
    // 0x2e8254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e8254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8258:
    // 0x2e8258: 0xc0ca318  jal         func_328C60
label_2e825c:
    if (ctx->pc == 0x2E825Cu) {
        ctx->pc = 0x2E825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8258u;
        // 0x2e825c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8260u;
        goto label_2e8260;
    }
    ctx->pc = 0x2E8258u;
    SET_GPR_U32(ctx, 31, 0x2E8260u);
    ctx->pc = 0x2E825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8258u;
    // 0x2e825c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E8258u, 0x2E8260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8260u;
label_2e8260:
    // 0x2e8260: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e8260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e8264:
    // 0x2e8264: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e8264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e8268:
    // 0x2e8268: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e8268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e826c:
    // 0x2e826c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e826cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e8270:
    // 0x2e8270: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8274:
    // 0x2e8274: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e8274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e8278:
    // 0x2e8278: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_2e827c:
    if (ctx->pc == 0x2E827Cu) {
        ctx->pc = 0x2E827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8278u;
        // 0x2e827c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8280u;
        goto label_2e8280;
    }
    ctx->pc = 0x2E8278u;
    {
        const bool branch_taken_0x2e8278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8278u;
        // 0x2e827c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8278) {
            ctx->pc = 0x2E82F8u;
            goto label_2e82f8;
        }
    }
    ctx->pc = 0x2E8280u;
label_2e8280:
    // 0x2e8280: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e8280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e8284:
    // 0x2e8284: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e8284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8288:
    // 0x2e8288: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e8288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e828c:
    // 0x2e828c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e828cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e8290:
    // 0x2e8290: 0x60f809  jalr        $v1
label_2e8294:
    if (ctx->pc == 0x2E8294u) {
        ctx->pc = 0x2E8294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8290u;
        // 0x2e8294: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8298u;
        goto label_2e8298;
    }
    ctx->pc = 0x2E8290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E8298u);
        ctx->pc = 0x2E8294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8290u;
        // 0x2e8294: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8290u, 0x2E8298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8298u;
label_2e8298:
    // 0x2e8298: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e829c:
    // 0x2e829c: 0x0  nop
    ctx->pc = 0x2e829cu;
    // NOP
label_2e82a0:
    // 0x2e82a0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e82a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e82a4:
    // 0x2e82a4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e82a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e82a8:
    // 0x2e82a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e82a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e82ac:
    // 0x2e82ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e82acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e82b0:
    // 0x2e82b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e82b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e82b4:
    // 0x2e82b4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e82b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e82b8:
    // 0x2e82b8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e82b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e82bc:
    // 0x2e82bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e82bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e82c0:
    // 0x2e82c0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e82c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e82c4:
    // 0x2e82c4: 0xa0f809  jalr        $a1
label_2e82c8:
    if (ctx->pc == 0x2E82C8u) {
        ctx->pc = 0x2E82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E82C4u;
        // 0x2e82c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E82CCu;
        goto label_2e82cc;
    }
    ctx->pc = 0x2E82C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E82CCu);
        ctx->pc = 0x2E82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E82C4u;
        // 0x2e82c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E82C4u, 0x2E82CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E82CCu;
label_2e82cc:
    // 0x2e82cc: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e82ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e82d0:
    // 0x2e82d0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e82d4:
    if (ctx->pc == 0x2E82D4u) {
        ctx->pc = 0x2E82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E82D0u;
        // 0x2e82d4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E82D8u;
        goto label_2e82d8;
    }
    ctx->pc = 0x2E82D0u;
    {
        const bool branch_taken_0x2e82d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E82D0u;
        // 0x2e82d4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e82d0) {
            ctx->pc = 0x2E82A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e82a0;
        }
    }
    ctx->pc = 0x2E82D8u;
label_2e82d8:
    // 0x2e82d8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e82d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e82dc:
    // 0x2e82dc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e82dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e82e0:
    // 0x2e82e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e82e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e82e4:
    // 0x2e82e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e82e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e82e8:
    // 0x2e82e8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e82e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e82ec:
    // 0x2e82ec: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e82ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e82f0:
    // 0x2e82f0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e82f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e82f4:
    // 0x2e82f4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e82f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e82f8:
    // 0x2e82f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e82f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e82fc:
    // 0x2e82fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e82fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e8300:
    // 0x2e8300: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e8300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e8304:
    // 0x2e8304: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e8304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e8308:
    // 0x2e8308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e8308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e830c:
    // 0x2e830c: 0x3e00008  jr          $ra
label_2e8310:
    if (ctx->pc == 0x2E8310u) {
        ctx->pc = 0x2E8310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E830Cu;
        // 0x2e8310: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8314u;
        goto label_fallthrough_0x2e830c;
    }
    ctx->pc = 0x2E830Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E830Cu;
        // 0x2e8310: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E830Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e830c:
    ctx->pc = 0x2E8314u;
}
