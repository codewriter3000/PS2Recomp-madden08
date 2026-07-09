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

// Function: FUN_00195188
// Address: 0x195188 - 0x1953d0
void FUN_00195188_0x195188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00195188_0x195188");
#endif

    switch (ctx->pc) {
        case 0x1951d4u: goto label_1951d4;
        case 0x1951ecu: goto label_1951ec;
        case 0x195204u: goto label_195204;
        case 0x195240u: goto label_195240;
        case 0x195270u: goto label_195270;
        case 0x195288u: goto label_195288;
        case 0x1952a0u: goto label_1952a0;
        case 0x1952d8u: goto label_1952d8;
        case 0x195304u: goto label_195304;
        case 0x195320u: goto label_195320;
        case 0x195338u: goto label_195338;
        case 0x195348u: goto label_195348;
        case 0x195364u: goto label_195364;
        case 0x1953a0u: goto label_1953a0;
        default: break;
    }

    ctx->pc = 0x195188u;

    // 0x195188: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x195188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x19518c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19518cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195190: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x195190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x195194: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x195194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x195198: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x195198u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19519c: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x19519cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1951a0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1951a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1951a4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1951a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1951a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1951a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951ac: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1951acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1951b0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1951b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1951b4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1951b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1951b8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1951b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1951bc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1951bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1951c0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1951c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1951c4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1951c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1951c8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1951c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1951cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1951CCu;
    SET_GPR_U32(ctx, 31, 0x1951D4u);
    ctx->pc = 0x1951D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1951CCu;
    // 0x1951d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1951CCu, 0x1951D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1951D4u;
label_1951d4:
    // 0x1951d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1951d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1951d8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1951d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1951dc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1951dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1951e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1951E4u;
    SET_GPR_U32(ctx, 31, 0x1951ECu);
    ctx->pc = 0x1951E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1951E4u;
    // 0x1951e8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1951E4u, 0x1951ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1951ECu;
label_1951ec:
    // 0x1951ec: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1951ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1951f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1951f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951f4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1951f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1951f8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1951f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1951FCu;
    SET_GPR_U32(ctx, 31, 0x195204u);
    ctx->pc = 0x195200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1951FCu;
    // 0x195200: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1951FCu, 0x195204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195204u;
label_195204:
    // 0x195204: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x195204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x195208: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x195208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19520c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x19520cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x195210: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x195210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x195214: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195218: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x195218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x19521c: 0x24a55f28  addiu       $a1, $a1, 0x5F28
    ctx->pc = 0x19521cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24360));
    // 0x195220: 0xafb0003c  sw          $s0, 0x3C($sp)
    ctx->pc = 0x195220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 16));
    // 0x195224: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195228: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x195228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x19522c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x19522cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x195230: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x195230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x195234: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x195234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x195238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195238u;
    SET_GPR_U32(ctx, 31, 0x195240u);
    ctx->pc = 0x19523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195238u;
    // 0x19523c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195238u, 0x195240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195240u;
label_195240:
    // 0x195240: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195244: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x195244u;
    {
        const bool branch_taken_0x195244 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195244u;
        // 0x195248: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195244) {
            ctx->pc = 0x195278u;
            goto label_195278;
        }
    }
    ctx->pc = 0x19524Cu;
    // 0x19524c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19524cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195250: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x195250u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195254: 0x24a55f70  addiu       $a1, $a1, 0x5F70
    ctx->pc = 0x195254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24432));
    // 0x195258: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x195258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19525c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19525cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195260: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x195260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x195264: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x195264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x195268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195268u;
    SET_GPR_U32(ctx, 31, 0x195270u);
    ctx->pc = 0x19526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195268u;
    // 0x19526c: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195268u, 0x195270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195270u;
label_195270:
    // 0x195270: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195274: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x195274u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_195278:
    // 0x195278: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x195278u;
    {
        const bool branch_taken_0x195278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195278u;
        // 0x19527c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195278) {
            ctx->pc = 0x1952C4u;
            goto label_1952c4;
        }
    }
    ctx->pc = 0x195280u;
    // 0x195280: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x195280u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x195284: 0x0  nop
    ctx->pc = 0x195284u;
    // NOP
label_195288:
    // 0x195288: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x195288u;
    {
        const bool branch_taken_0x195288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195288u;
        // 0x19528c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195288) {
            ctx->pc = 0x1952A8u;
            goto label_1952a8;
        }
    }
    ctx->pc = 0x195290u;
    // 0x195290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195294: 0x26455d50  addiu       $a1, $s2, 0x5D50
    ctx->pc = 0x195294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23888));
    // 0x195298: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195298u;
    SET_GPR_U32(ctx, 31, 0x1952A0u);
    ctx->pc = 0x19529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195298u;
    // 0x19529c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195298u, 0x1952A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952A0u;
label_1952a0:
    // 0x1952a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1952a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1952a4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1952a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1952a8:
    // 0x1952a8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x1952a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1952ac: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x1952acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1952b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1952b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1952b4: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x1952b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x1952b8: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x1952b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1952bc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1952BCu;
    {
        const bool branch_taken_0x1952bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1952C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1952BCu;
        // 0x1952c0: 0x82980b  movn        $s3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1952bc) {
            ctx->pc = 0x195288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195288;
        }
    }
    ctx->pc = 0x1952C4u;
label_1952c4:
    // 0x1952c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1952c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1952c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1952C8u;
    {
        const bool branch_taken_0x1952c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1952c8) {
            ctx->pc = 0x1952D8u;
            goto label_1952d8;
        }
    }
    ctx->pc = 0x1952D0u;
    // 0x1952d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1952D0u;
    SET_GPR_U32(ctx, 31, 0x1952D8u);
    ctx->pc = 0x1952D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1952D0u;
    // 0x1952d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1952D0u, 0x1952D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952D8u;
label_1952d8:
    // 0x1952d8: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x1952D8u;
    {
        const bool branch_taken_0x1952d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1952DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1952D8u;
        // 0x1952dc: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1952d8) {
            ctx->pc = 0x195314u;
            goto label_195314;
        }
    }
    ctx->pc = 0x1952E0u;
    // 0x1952e0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1952e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1952e4: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x1952e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1952e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1952e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1952ec: 0x24a55e38  addiu       $a1, $a1, 0x5E38
    ctx->pc = 0x1952ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24120));
    // 0x1952f0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1952f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1952f4: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1952f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1952f8: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1952f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1952fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1952FCu;
    SET_GPR_U32(ctx, 31, 0x195304u);
    ctx->pc = 0x195300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1952FCu;
    // 0x195300: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1952FCu, 0x195304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195304u;
label_195304:
    // 0x195304: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x195304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195308: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x195308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x19530c: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x19530cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x195310: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x195310u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_195314:
    // 0x195314: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x195314u;
    {
        const bool branch_taken_0x195314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195314u;
        // 0x195318: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195314) {
            ctx->pc = 0x19538Cu;
            goto label_19538c;
        }
    }
    ctx->pc = 0x19531Cu;
    // 0x19531c: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x19531cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
label_195320:
    // 0x195320: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x195320u;
    {
        const bool branch_taken_0x195320 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195320u;
        // 0x195324: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195320) {
            ctx->pc = 0x195340u;
            goto label_195340;
        }
    }
    ctx->pc = 0x195328u;
    // 0x195328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19532c: 0x26c55d50  addiu       $a1, $s6, 0x5D50
    ctx->pc = 0x19532cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23888));
    // 0x195330: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195330u;
    SET_GPR_U32(ctx, 31, 0x195338u);
    ctx->pc = 0x195334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195330u;
    // 0x195334: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195330u, 0x195338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195338u;
label_195338:
    // 0x195338: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19533c: 0x26120001  addiu       $s2, $s0, 0x1
    ctx->pc = 0x19533cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_195340:
    // 0x195340: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x195340u;
    {
        const bool branch_taken_0x195340 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x195344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195340u;
        // 0x195344: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195340) {
            ctx->pc = 0x195378u;
            goto label_195378;
        }
    }
    ctx->pc = 0x195348u;
label_195348:
    // 0x195348: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x195348u;
    {
        const bool branch_taken_0x195348 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x195348) {
            ctx->pc = 0x19534Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195348u;
            // 0x19534c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19536Cu;
            goto label_19536c;
        }
    }
    ctx->pc = 0x195350u;
    // 0x195350: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x195350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x195354: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x195354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195358: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x195358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19535c: 0xc065308  jal         func_194C20
    ctx->pc = 0x19535Cu;
    SET_GPR_U32(ctx, 31, 0x195364u);
    ctx->pc = 0x195360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19535Cu;
    // 0x195360: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194C20u, 0x19535Cu, 0x195364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195364u;
label_195364:
    // 0x195364: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195368: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x195368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_19536c:
    // 0x19536c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x19536cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x195370: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x195370u;
    {
        const bool branch_taken_0x195370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195370) {
            ctx->pc = 0x195348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195348;
        }
    }
    ctx->pc = 0x195378u;
label_195378:
    // 0x195378: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x195378u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19537c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x19537cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195380: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x195380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x195384: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x195384u;
    {
        const bool branch_taken_0x195384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195384) {
            ctx->pc = 0x195320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195320;
        }
    }
    ctx->pc = 0x19538Cu;
label_19538c:
    // 0x19538c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x19538cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195390: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195390u;
    {
        const bool branch_taken_0x195390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195390u;
        // 0x195394: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195390) {
            ctx->pc = 0x1953A4u;
            goto label_1953a4;
        }
    }
    ctx->pc = 0x195398u;
    // 0x195398: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x195398u;
    SET_GPR_U32(ctx, 31, 0x1953A0u);
    ctx->pc = 0x19539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195398u;
    // 0x19539c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x195398u, 0x1953A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1953A0u;
label_1953a0:
    // 0x1953a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1953a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1953a4:
    // 0x1953a4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1953a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1953a8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1953a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1953ac: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1953acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1953b0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1953b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1953b4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1953b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1953b8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1953b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1953bc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1953bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1953c0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1953c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1953c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1953c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1953c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1953C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1953CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1953C8u;
        // 0x1953cc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1953C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1953D0u;
}
