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

// Function: FUN_00548240
// Address: 0x548240 - 0x548468
void FUN_00548240_0x548240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00548240_0x548240");
#endif

    switch (ctx->pc) {
        case 0x548280u: goto label_548280;
        case 0x548298u: goto label_548298;
        case 0x5482e8u: goto label_5482e8;
        case 0x5482f0u: goto label_5482f0;
        case 0x5482fcu: goto label_5482fc;
        case 0x5483acu: goto label_5483ac;
        case 0x5483bcu: goto label_5483bc;
        case 0x548404u: goto label_548404;
        case 0x548430u: goto label_548430;
        case 0x548444u: goto label_548444;
        default: break;
    }

    ctx->pc = 0x548240u;

    // 0x548240: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x548240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x548244: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x548244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x548248: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x548248u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x54824c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x54824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x548250: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x548250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x548254: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x548254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548258: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x548258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x54825c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x54825cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x548260: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x548260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x548264: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x548264u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548268: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x548268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x54826c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x54826cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548270: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x548270u;
    {
        const bool branch_taken_0x548270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548270u;
        // 0x548274: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548270) {
            ctx->pc = 0x54828Cu;
            goto label_54828c;
        }
    }
    ctx->pc = 0x548278u;
    // 0x548278: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x548278u;
    SET_GPR_U32(ctx, 31, 0x548280u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x548278u, 0x548280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548280u;
label_548280:
    // 0x548280: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x548280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x548284: 0x10430070  beq         $v0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x548284u;
    {
        const bool branch_taken_0x548284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x548288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548284u;
        // 0x548288: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548284) {
            ctx->pc = 0x548448u;
            goto label_548448;
        }
    }
    ctx->pc = 0x54828Cu;
label_54828c:
    // 0x54828c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54828cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548290: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x548290u;
    SET_GPR_U32(ctx, 31, 0x548298u);
    ctx->pc = 0x548294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548290u;
    // 0x548294: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x548290u, 0x548298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548298u;
label_548298:
    // 0x548298: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x548298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x54829c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x54829cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5482a0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5482A0u;
    {
        const bool branch_taken_0x5482a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5482A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5482A0u;
        // 0x5482a4: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5482a0) {
            ctx->pc = 0x5482D0u;
            goto label_5482d0;
        }
    }
    ctx->pc = 0x5482A8u;
    // 0x5482a8: 0x93a3005b  lbu         $v1, 0x5B($sp)
    ctx->pc = 0x5482a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 91)));
    // 0x5482ac: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5482acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5482b0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5482B0u;
    {
        const bool branch_taken_0x5482b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5482B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5482B0u;
        // 0x5482b4: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5482b0) {
            ctx->pc = 0x5482D4u;
            goto label_5482d4;
        }
    }
    ctx->pc = 0x5482B8u;
    // 0x5482b8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5482b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5482bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5482BCu;
    {
        const bool branch_taken_0x5482bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5482C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5482BCu;
        // 0x5482c0: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5482bc) {
            ctx->pc = 0x5482D8u;
            goto label_5482d8;
        }
    }
    ctx->pc = 0x5482C4u;
    // 0x5482c4: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5482c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5482c8: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5482C8u;
    {
        const bool branch_taken_0x5482c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5482c8) {
            ctx->pc = 0x5483A4u;
            goto label_5483a4;
        }
    }
    ctx->pc = 0x5482D0u;
label_5482d0:
    // 0x5482d0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5482d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5482d4:
    // 0x5482d4: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x5482d4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
label_5482d8:
    // 0x5482d8: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x5482d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5482dc: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x5482dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x5482e0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5482E0u;
    SET_GPR_U32(ctx, 31, 0x5482E8u);
    ctx->pc = 0x5482E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5482E0u;
    // 0x5482e4: 0xe7a10084  swc1        $f1, 0x84($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5482E0u, 0x5482E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5482E8u;
label_5482e8:
    // 0x5482e8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5482E8u;
    SET_GPR_U32(ctx, 31, 0x5482F0u);
    ctx->pc = 0x5482ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5482E8u;
    // 0x5482ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5482E8u, 0x5482F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5482F0u;
label_5482f0:
    // 0x5482f0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x5482f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5482f4: 0xc150e9e  jal         func_543A78
    ctx->pc = 0x5482F4u;
    SET_GPR_U32(ctx, 31, 0x5482FCu);
    ctx->pc = 0x5482F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5482F4u;
    // 0x5482f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543A78u, 0x5482F4u, 0x5482FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5482FCu;
label_5482fc:
    // 0x5482fc: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x5482fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x548300: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x548300u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x548304: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x548304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x548308: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x548308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x54830c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x54830cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x548310: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x548310u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x548314: 0x653024  and         $a2, $v1, $a1
    ctx->pc = 0x548314u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x548318: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x548318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x54831c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54831Cu;
    {
        const bool branch_taken_0x54831c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54831Cu;
        // 0x548320: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54831c) {
            ctx->pc = 0x54832Cu;
            goto label_54832c;
        }
    }
    ctx->pc = 0x548324u;
    // 0x548324: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x548324u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x548328: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x548328u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_54832c:
    // 0x54832c: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x54832cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x548330: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x548330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x548334: 0x3c02ffea  lui         $v0, 0xFFEA
    ctx->pc = 0x548334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65514 << 16));
    // 0x548338: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x548338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x54833c: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x54833cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x548340: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x548340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x548344: 0x64202b  sltu        $a0, $v1, $a0
    ctx->pc = 0x548344u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x548348: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x548348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x54834c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x54834cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x548350: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x548350u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x548354: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x548354u;
    {
        const bool branch_taken_0x548354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x548358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548354u;
        // 0x548358: 0xa4900a  movz        $s2, $a1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548354) {
            ctx->pc = 0x548364u;
            goto label_548364;
        }
    }
    ctx->pc = 0x54835Cu;
    // 0x54835c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x54835Cu;
    {
        const bool branch_taken_0x54835c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54835Cu;
        // 0x548360: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54835c) {
            ctx->pc = 0x5483A0u;
            goto label_5483a0;
        }
    }
    ctx->pc = 0x548364u;
label_548364:
    // 0x548364: 0x3c02ffd5  lui         $v0, 0xFFD5
    ctx->pc = 0x548364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65493 << 16));
    // 0x548368: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x548368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x54836c: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x54836cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x548370: 0x3484aaaa  ori         $a0, $a0, 0xAAAA
    ctx->pc = 0x548370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43690);
    // 0x548374: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x548374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x548378: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x548378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54837c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54837Cu;
    {
        const bool branch_taken_0x54837c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x548380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54837Cu;
        // 0x548380: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54837c) {
            ctx->pc = 0x54838Cu;
            goto label_54838c;
        }
    }
    ctx->pc = 0x548384u;
    // 0x548384: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x548384u;
    {
        const bool branch_taken_0x548384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548384u;
        // 0x548388: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548384) {
            ctx->pc = 0x5483A0u;
            goto label_5483a0;
        }
    }
    ctx->pc = 0x54838Cu;
label_54838c:
    // 0x54838c: 0x3c02ffaa  lui         $v0, 0xFFAA
    ctx->pc = 0x54838cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65450 << 16));
    // 0x548390: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x548390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x548394: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x548394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x548398: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x548398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54839c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x54839cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_5483a0:
    // 0x5483a0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5483a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5483a4:
    // 0x5483a4: 0xc18cd60  jal         func_633580
    ctx->pc = 0x5483A4u;
    SET_GPR_U32(ctx, 31, 0x5483ACu);
    ctx->pc = 0x5483A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5483A4u;
    // 0x5483a8: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x5483A4u, 0x5483ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5483ACu;
label_5483ac:
    // 0x5483ac: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5483ACu;
    {
        const bool branch_taken_0x5483ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5483B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5483ACu;
        // 0x5483b0: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5483ac) {
            ctx->pc = 0x5483DCu;
            goto label_5483dc;
        }
    }
    ctx->pc = 0x5483B4u;
    // 0x5483b4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5483B4u;
    SET_GPR_U32(ctx, 31, 0x5483BCu);
    ctx->pc = 0x5483B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5483B4u;
    // 0x5483b8: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5483B4u, 0x5483BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5483BCu;
label_5483bc:
    // 0x5483bc: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x5483bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5483c0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5483C0u;
    {
        const bool branch_taken_0x5483c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5483C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5483C0u;
        // 0x5483c4: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5483c0) {
            ctx->pc = 0x5483DCu;
            goto label_5483dc;
        }
    }
    ctx->pc = 0x5483C8u;
    // 0x5483c8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5483c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5483cc: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x5483ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x5483d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5483d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5483d4: 0x14710005  bne         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5483D4u;
    {
        const bool branch_taken_0x5483d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x5483D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5483D4u;
        // 0x5483d8: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5483d4) {
            ctx->pc = 0x5483ECu;
            goto label_5483ec;
        }
    }
    ctx->pc = 0x5483DCu;
label_5483dc:
    // 0x5483dc: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5483dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x5483e0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5483E0u;
    {
        const bool branch_taken_0x5483e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5483E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5483E0u;
        // 0x5483e4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5483e0) {
            ctx->pc = 0x5483ECu;
            goto label_5483ec;
        }
    }
    ctx->pc = 0x5483E8u;
    // 0x5483e8: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x5483e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_5483ec:
    // 0x5483ec: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x5483ECu;
    {
        const bool branch_taken_0x5483ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5483F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5483ECu;
        // 0x5483f0: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5483ec) {
            ctx->pc = 0x548444u;
            goto label_548444;
        }
    }
    ctx->pc = 0x5483F4u;
    // 0x5483f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5483f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5483f8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5483f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5483fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5483FCu;
    SET_GPR_U32(ctx, 31, 0x548404u);
    ctx->pc = 0x548400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5483FCu;
    // 0x548400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5483FCu, 0x548404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548404u;
label_548404:
    // 0x548404: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x548404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x548408: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x548408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x54840c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x54840cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x548410: 0xa3b40071  sb          $s4, 0x71($sp)
    ctx->pc = 0x548410u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 113), (uint8_t)GPR_U32(ctx, 20));
    // 0x548414: 0xa3a40070  sb          $a0, 0x70($sp)
    ctx->pc = 0x548414u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 4));
    // 0x548418: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x548418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x54841c: 0xa3b20072  sb          $s2, 0x72($sp)
    ctx->pc = 0x54841cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 114), (uint8_t)GPR_U32(ctx, 18));
    // 0x548420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x548420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548424: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x548424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x548428: 0xc14df66  jal         func_537D98
    ctx->pc = 0x548428u;
    SET_GPR_U32(ctx, 31, 0x548430u);
    ctx->pc = 0x54842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548428u;
    // 0x54842c: 0xa3a00073  sb          $zero, 0x73($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 115), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x548428u, 0x548430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548430u;
label_548430:
    // 0x548430: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x548430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x548434: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x548434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548438: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x548438u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54843c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x54843Cu;
    SET_GPR_U32(ctx, 31, 0x548444u);
    ctx->pc = 0x548440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54843Cu;
    // 0x548440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x54843Cu, 0x548444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548444u;
label_548444:
    // 0x548444: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x548444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_548448:
    // 0x548448: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x548448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x54844c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x54844cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x548450: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x548450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x548454: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x548454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x548458: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x548458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54845c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x54845cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x548460: 0x3e00008  jr          $ra
    ctx->pc = 0x548460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548460u;
        // 0x548464: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548468u;
}
