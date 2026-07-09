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

// Function: FUN_004e41c0
// Address: 0x4e41c0 - 0x4e4350
void FUN_004e41c0_0x4e41c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e41c0_0x4e41c0");
#endif

    switch (ctx->pc) {
        case 0x4e420cu: goto label_4e420c;
        case 0x4e427cu: goto label_4e427c;
        case 0x4e42b4u: goto label_4e42b4;
        case 0x4e42c0u: goto label_4e42c0;
        case 0x4e4324u: goto label_4e4324;
        case 0x4e4338u: goto label_4e4338;
        default: break;
    }

    ctx->pc = 0x4e41c0u;

    // 0x4e41c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e41c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e41c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e41c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e41c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e41c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e41cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e41ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e41d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e41d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e41d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e41d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e41d8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4e41d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4e41dc: 0x9622000e  lhu         $v0, 0xE($s1)
    ctx->pc = 0x4e41dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x4e41e0: 0x14430056  bne         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x4E41E0u;
    {
        const bool branch_taken_0x4e41e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E41E0u;
        // 0x4e41e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e41e0) {
            ctx->pc = 0x4E433Cu;
            goto label_4e433c;
        }
    }
    ctx->pc = 0x4E41E8u;
    // 0x4e41e8: 0x92220013  lbu         $v0, 0x13($s1)
    ctx->pc = 0x4e41e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x4e41ec: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4E41ECu;
    {
        const bool branch_taken_0x4e41ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e41ec) {
            ctx->pc = 0x4E41F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E41ECu;
            // 0x4e41f0: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E41F4u;
    // 0x4e41f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e41f8: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4e41f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4e41fc: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4E41FCu;
    {
        const bool branch_taken_0x4e41fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e41fc) {
            ctx->pc = 0x4E4200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E41FCu;
            // 0x4e4200: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E4204u;
    // 0x4e4204: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E4204u;
    SET_GPR_U32(ctx, 31, 0x4E420Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E4204u, 0x4E420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E420Cu;
label_4e420c:
    // 0x4e420c: 0x5602001d  bnel        $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4E420Cu;
    {
        const bool branch_taken_0x4e420c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e420c) {
            ctx->pc = 0x4E4210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E420Cu;
            // 0x4e4210: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E4214u;
    // 0x4e4214: 0x92020238  lbu         $v0, 0x238($s0)
    ctx->pc = 0x4e4214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 568)));
    // 0x4e4218: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E4218u;
    {
        const bool branch_taken_0x4e4218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4218) {
            ctx->pc = 0x4E421Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4218u;
            // 0x4e421c: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E4220u;
    // 0x4e4220: 0x9203026e  lbu         $v1, 0x26E($s0)
    ctx->pc = 0x4e4220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 622)));
    // 0x4e4224: 0x4600016  bltz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E4224u;
    {
        const bool branch_taken_0x4e4224 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4E4228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4224u;
        // 0x4e4228: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4224) {
            ctx->pc = 0x4E4280u;
            goto label_4e4280;
        }
    }
    ctx->pc = 0x4E422Cu;
    // 0x4e422c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E422Cu;
    {
        const bool branch_taken_0x4e422c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E422Cu;
        // 0x4e4230: 0xc78cc884  lwc1        $f12, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e422c) {
            ctx->pc = 0x4E4250u;
            goto label_4e4250;
        }
    }
    ctx->pc = 0x4E4234u;
    // 0x4e4234: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x4e4234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4e4238: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E4238u;
    {
        const bool branch_taken_0x4e4238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4238u;
        // 0x4e423c: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4238) {
            ctx->pc = 0x4E4280u;
            goto label_4e4280;
        }
    }
    ctx->pc = 0x4E4240u;
    // 0x4e4240: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E4240u;
    {
        const bool branch_taken_0x4e4240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e4240) {
            ctx->pc = 0x4E4244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4240u;
            // 0x4e4244: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E4248u;
    // 0x4e4248: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e4248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e424c: 0xc42c9ff4  lwc1        $f12, -0x600C($at)
    ctx->pc = 0x4e424cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4e4250:
    // 0x4e4250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e4250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4254: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x4e4254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x4e4258: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x4e4258u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x4e425c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e425cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4260: 0xc6010258  lwc1        $f1, 0x258($s0)
    ctx->pc = 0x4e4260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e4264: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x4e4264u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4e4268: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e4268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e426c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4e426cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4e4270: 0x460c0b03  div.s       $f12, $f1, $f12
    ctx->pc = 0x4e4270u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[12];
    // 0x4e4274: 0xc174d22  jal         func_5D3488
    ctx->pc = 0x4E4274u;
    SET_GPR_U32(ctx, 31, 0x4E427Cu);
    ctx->pc = 0x4E4278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4274u;
    // 0x4e4278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3488u, 0x4E4274u, 0x4E427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E427Cu;
label_4e427c:
    // 0x4e427c: 0xa2200013  sb          $zero, 0x13($s1)
    ctx->pc = 0x4e427cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 0));
label_4e4280:
    // 0x4e4280: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4e4280u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_4e4284:
    // 0x4e4284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e4284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4288: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E4288u;
    {
        const bool branch_taken_0x4e4288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4288u;
        // 0x4e428c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4288) {
            ctx->pc = 0x4E42C8u;
            goto label_4e42c8;
        }
    }
    ctx->pc = 0x4E4290u;
    // 0x4e4290: 0x30a20800  andi        $v0, $a1, 0x800
    ctx->pc = 0x4e4290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
    // 0x4e4294: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E4294u;
    {
        const bool branch_taken_0x4e4294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4294u;
        // 0x4e4298: 0x2404006e  addiu       $a0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4294) {
            ctx->pc = 0x4E42C8u;
            goto label_4e42c8;
        }
    }
    ctx->pc = 0x4E429Cu;
    // 0x4e429c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x4e429cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e42a0: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4e42a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4e42a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e42a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e42a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4e42a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e42ac: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x4E42ACu;
    SET_GPR_U32(ctx, 31, 0x4E42B4u);
    ctx->pc = 0x4E42B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E42ACu;
    // 0x4e42b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x4E42ACu, 0x4E42B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E42B4u;
label_4e42b4:
    // 0x4e42b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e42b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e42b8: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4E42B8u;
    SET_GPR_U32(ctx, 31, 0x4E42C0u);
    ctx->pc = 0x4E42BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E42B8u;
    // 0x4e42bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4E42B8u, 0x4E42C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E42C0u;
label_4e42c0:
    // 0x4e42c0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4E42C0u;
    {
        const bool branch_taken_0x4e42c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E42C0u;
        // 0x4e42c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e42c0) {
            ctx->pc = 0x4E433Cu;
            goto label_4e433c;
        }
    }
    ctx->pc = 0x4E42C8u;
label_4e42c8:
    // 0x4e42c8: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x4e42c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x4e42cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E42CCu;
    {
        const bool branch_taken_0x4e42cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E42CCu;
        // 0x4e42d0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e42cc) {
            ctx->pc = 0x4E4308u;
            goto label_4e4308;
        }
    }
    ctx->pc = 0x4E42D4u;
    // 0x4e42d4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4e42d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4e42d8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x4e42d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4e42dc: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e42dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e42e0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e42e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e42e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e42e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e42e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e42e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e42ec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4e42ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4e42f0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4e42f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e42f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e42f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e42f8: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4e42f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e42fc: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x4e42fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x4e4300: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4E4300u;
    {
        const bool branch_taken_0x4e4300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4300u;
        // 0x4e4304: 0xae040210  sw          $a0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4300) {
            ctx->pc = 0x4E433Cu;
            goto label_4e433c;
        }
    }
    ctx->pc = 0x4E4308u;
label_4e4308:
    // 0x4e4308: 0x30a21000  andi        $v0, $a1, 0x1000
    ctx->pc = 0x4e4308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4096);
    // 0x4e430c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E430Cu;
    {
        const bool branch_taken_0x4e430c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E430Cu;
        // 0x4e4310: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e430c) {
            ctx->pc = 0x4E4338u;
            goto label_4e4338;
        }
    }
    ctx->pc = 0x4E4314u;
    // 0x4e4314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e4314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4318: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x4e4318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4e431c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E431Cu;
    SET_GPR_U32(ctx, 31, 0x4E4324u);
    ctx->pc = 0x4E4320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E431Cu;
    // 0x4e4320: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E431Cu, 0x4E4324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4324u;
label_4e4324:
    // 0x4e4324: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E4324u;
    {
        const bool branch_taken_0x4e4324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4324u;
        // 0x4e4328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4324) {
            ctx->pc = 0x4E4338u;
            goto label_4e4338;
        }
    }
    ctx->pc = 0x4E432Cu;
    // 0x4e432c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4e432cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e4330: 0xc14741c  jal         func_51D070
    ctx->pc = 0x4E4330u;
    SET_GPR_U32(ctx, 31, 0x4E4338u);
    ctx->pc = 0x4E4334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4330u;
    // 0x4e4334: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D070u, 0x4E4330u, 0x4E4338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4338u;
label_4e4338:
    // 0x4e4338: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e4338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e433c:
    // 0x4e433c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e433cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e4340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e4340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e4344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e4344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e4348: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4348u;
        // 0x4e434c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4350u;
}
