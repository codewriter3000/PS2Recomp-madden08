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

// Function: sub_00641238
// Address: 0x641238 - 0x6415c0
void sub_00641238_0x641238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00641238_0x641238");
#endif

    switch (ctx->pc) {
        case 0x6412d8u: goto label_6412d8;
        case 0x641470u: goto label_641470;
        case 0x6414e4u: goto label_6414e4;
        case 0x64155cu: goto label_64155c;
        case 0x641584u: goto label_641584;
        default: break;
    }

    ctx->pc = 0x641238u;

    // 0x641238: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x641238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x64123c: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x64123cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x641240: 0x34424353  ori         $v0, $v0, 0x4353
    ctx->pc = 0x641240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17235);
    // 0x641244: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x641244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x641248: 0xafa300f4  sw          $v1, 0xF4($sp)
    ctx->pc = 0x641248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
    // 0x64124c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x64124cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x641250: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x641250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x641254: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x641254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x641258: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x641258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
    // 0x64125c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64125cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x641260: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x641260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
    // 0x641264: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x641264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x641268: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x641268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x64126c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x64126cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641270: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x641270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x641274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641278: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x641278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x64127c: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x64127cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641280: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x641280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x641284: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x641284u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x641288: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x641288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x64128c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64128cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641290: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x641290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x641294: 0x3407a69e  ori         $a3, $zero, 0xA69E
    ctx->pc = 0x641294u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42654);
    // 0x641298: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x641298u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x64129c: 0x34e786a6  ori         $a3, $a3, 0x86A6
    ctx->pc = 0x64129cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34470);
    // 0x6412a0: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x6412a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x6412a4: 0x34e7a49e  ori         $a3, $a3, 0xA49E
    ctx->pc = 0x6412a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42142);
    // 0x6412a8: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x6412a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x6412ac: 0x34e75353  ori         $a3, $a3, 0x5353
    ctx->pc = 0x6412acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21331);
    // 0x6412b0: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x6412b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x6412b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6412b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6412b8: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x6412b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x6412bc: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x6412bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x6412c0: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x6412c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x6412c4: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x6412c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x6412c8: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x6412c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x6412cc: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x6412ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x6412d0: 0xc1febac  jal         func_7FAEB0
    ctx->pc = 0x6412D0u;
    SET_GPR_U32(ctx, 31, 0x6412D8u);
    ctx->pc = 0x6412D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6412D0u;
    // 0x6412d4: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAEB0u, 0x6412D0u, 0x6412D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6412D8u;
label_6412d8:
    // 0x6412d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6412d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6412dc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6412DCu;
    {
        const bool branch_taken_0x6412dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6412E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6412DCu;
        // 0x6412e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6412dc) {
            ctx->pc = 0x641300u;
            goto label_641300;
        }
    }
    ctx->pc = 0x6412E4u;
    // 0x6412e4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6412e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6412e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6412E8u;
    {
        const bool branch_taken_0x6412e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6412ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6412E8u;
        // 0x6412ec: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6412e8) {
            ctx->pc = 0x641300u;
            goto label_641300;
        }
    }
    ctx->pc = 0x6412F0u;
    // 0x6412f0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6412F0u;
    {
        const bool branch_taken_0x6412f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6412F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6412F0u;
        // 0x6412f4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6412f0) {
            ctx->pc = 0x641300u;
            goto label_641300;
        }
    }
    ctx->pc = 0x6412F8u;
    // 0x6412f8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6412F8u;
    {
        const bool branch_taken_0x6412f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6412f8) {
            ctx->pc = 0x6412FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6412F8u;
            // 0x6412fc: 0x4180b  movn        $v1, $zero, $a0 (Delay Slot)
            if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x641308u;
            goto label_641308;
        }
    }
    ctx->pc = 0x641300u;
label_641300:
    // 0x641300: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x641300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x641304: 0x4180b  movn        $v1, $zero, $a0
    ctx->pc = 0x641304u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_641308:
    // 0x641308: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x641308u;
    {
        const bool branch_taken_0x641308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641308u;
        // 0x64130c: 0x3c05534f  lui         $a1, 0x534F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641308) {
            ctx->pc = 0x641458u;
            goto label_641458;
        }
    }
    ctx->pc = 0x641310u;
    // 0x641310: 0x8fa600f4  lw          $a2, 0xF4($sp)
    ctx->pc = 0x641310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x641314: 0x3c03534f  lui         $v1, 0x534F
    ctx->pc = 0x641314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21327 << 16));
    // 0x641318: 0x92f00000  lbu         $s0, 0x0($s7)
    ctx->pc = 0x641318u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x64131c: 0x3c02524f  lui         $v0, 0x524F
    ctx->pc = 0x64131cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21071 << 16));
    // 0x641320: 0x8ef10004  lw          $s1, 0x4($s7)
    ctx->pc = 0x641320u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x641324: 0x3c045254  lui         $a0, 0x5254
    ctx->pc = 0x641324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21076 << 16));
    // 0x641328: 0x8ef20008  lw          $s2, 0x8($s7)
    ctx->pc = 0x641328u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x64132c: 0x3c054d49  lui         $a1, 0x4D49
    ctx->pc = 0x64132cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19785 << 16));
    // 0x641330: 0x92f3000c  lbu         $s3, 0xC($s7)
    ctx->pc = 0x641330u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x641334: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x641334u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
    // 0x641338: 0x86f4000e  lh          $s4, 0xE($s7)
    ctx->pc = 0x641338u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 14)));
    // 0x64133c: 0x3c085954  lui         $t0, 0x5954
    ctx->pc = 0x64133cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22868 << 16));
    // 0x641340: 0x8ef50010  lw          $s5, 0x10($s7)
    ctx->pc = 0x641340u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x641344: 0x3c095950  lui         $t1, 0x5950
    ctx->pc = 0x641344u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)22864 << 16));
    // 0x641348: 0x8ef60014  lw          $s6, 0x14($s7)
    ctx->pc = 0x641348u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x64134c: 0x3c0a4946  lui         $t2, 0x4946
    ctx->pc = 0x64134cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)18758 << 16));
    // 0x641350: 0x3c0b4954  lui         $t3, 0x4954
    ctx->pc = 0x641350u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)18772 << 16));
    // 0x641354: 0x34634353  ori         $v1, $v1, 0x4353
    ctx->pc = 0x641354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17235);
    // 0x641358: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x641358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x64135c: 0x34425353  ori         $v0, $v0, 0x5353
    ctx->pc = 0x64135cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21331);
    // 0x641360: 0x34845147  ori         $a0, $a0, 0x5147
    ctx->pc = 0x641360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
    // 0x641364: 0x34a55447  ori         $a1, $a1, 0x5447
    ctx->pc = 0x641364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21575);
    // 0x641368: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x641368u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x64136c: 0x35085353  ori         $t0, $t0, 0x5353
    ctx->pc = 0x64136cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21331);
    // 0x641370: 0x35295353  ori         $t1, $t1, 0x5353
    ctx->pc = 0x641370u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)21331);
    // 0x641374: 0x354a5353  ori         $t2, $t2, 0x5353
    ctx->pc = 0x641374u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21331);
    // 0x641378: 0x356b5353  ori         $t3, $t3, 0x5353
    ctx->pc = 0x641378u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21331);
    // 0x64137c: 0x3c0c4353  lui         $t4, 0x4353
    ctx->pc = 0x64137cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17235 << 16));
    // 0x641380: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x641380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x641384: 0x358c5353  ori         $t4, $t4, 0x5353
    ctx->pc = 0x641384u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21331);
    // 0x641388: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x641388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x64138c: 0x3c0d5044  lui         $t5, 0x5044
    ctx->pc = 0x64138cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20548 << 16));
    // 0x641390: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x641390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x641394: 0x3c0e4544  lui         $t6, 0x4544
    ctx->pc = 0x641394u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17732 << 16));
    // 0x641398: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x641398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x64139c: 0x3c0f5450  lui         $t7, 0x5450
    ctx->pc = 0x64139cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21584 << 16));
    // 0x6413a0: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x6413a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x6413a4: 0x35ad5353  ori         $t5, $t5, 0x5353
    ctx->pc = 0x6413a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)21331);
    // 0x6413a8: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x6413a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x6413ac: 0x35ce5353  ori         $t6, $t6, 0x5353
    ctx->pc = 0x6413acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21331);
    // 0x6413b0: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x6413b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x6413b4: 0x35ef5353  ori         $t7, $t7, 0x5353
    ctx->pc = 0x6413b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21331);
    // 0x6413b8: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x6413b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    // 0x6413bc: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6413bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x6413c0: 0xafa80048  sw          $t0, 0x48($sp)
    ctx->pc = 0x6413c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 8));
    // 0x6413c4: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x6413c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6413c8: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x6413c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
    // 0x6413cc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6413ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x6413d0: 0xafa90058  sw          $t1, 0x58($sp)
    ctx->pc = 0x6413d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 9));
    // 0x6413d4: 0xafb40050  sw          $s4, 0x50($sp)
    ctx->pc = 0x6413d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 20));
    // 0x6413d8: 0xafaa0068  sw          $t2, 0x68($sp)
    ctx->pc = 0x6413d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 10));
    // 0x6413dc: 0xafb50060  sw          $s5, 0x60($sp)
    ctx->pc = 0x6413dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 21));
    // 0x6413e0: 0xafab0078  sw          $t3, 0x78($sp)
    ctx->pc = 0x6413e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 11));
    // 0x6413e4: 0xafb60070  sw          $s6, 0x70($sp)
    ctx->pc = 0x6413e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 22));
    // 0x6413e8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x6413e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x6413ec: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x6413ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x6413f0: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x6413f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x6413f4: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x6413f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x6413f8: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x6413f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x6413fc: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x6413fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x641400: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x641400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x641404: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x641404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x641408: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x641408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x64140c: 0xafac0088  sw          $t4, 0x88($sp)
    ctx->pc = 0x64140cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 12));
    // 0x641410: 0x92e70020  lbu         $a3, 0x20($s7)
    ctx->pc = 0x641410u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x641414: 0x86e20018  lh          $v0, 0x18($s7)
    ctx->pc = 0x641414u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x641418: 0x92e4001a  lbu         $a0, 0x1A($s7)
    ctx->pc = 0x641418u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 26)));
    // 0x64141c: 0x8ee5001c  lw          $a1, 0x1C($s7)
    ctx->pc = 0x64141cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
    // 0x641420: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x641420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x641424: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x641424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x641428: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x641428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x64142c: 0xafae00a8  sw          $t6, 0xA8($sp)
    ctx->pc = 0x64142cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 14));
    // 0x641430: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x641430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x641434: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x641434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x641438: 0xafaf00b8  sw          $t7, 0xB8($sp)
    ctx->pc = 0x641438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 15));
    // 0x64143c: 0xafa700b0  sw          $a3, 0xB0($sp)
    ctx->pc = 0x64143cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 7));
    // 0x641440: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x641440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x641444: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x641444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x641448: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x641448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x64144c: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x64144cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x641450: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x641450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x641454: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x641454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
label_641458:
    // 0x641458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64145c: 0x34a54353  ori         $a1, $a1, 0x4353
    ctx->pc = 0x64145cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    // 0x641460: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x641460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641464: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x641464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641468: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x641468u;
    SET_GPR_U32(ctx, 31, 0x641470u);
    ctx->pc = 0x64146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641468u;
    // 0x64146c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x641468u, 0x641470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641470u;
label_641470:
    // 0x641470: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641470u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641474: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x641474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x641478: 0x14620044  bne         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x641478u;
    {
        const bool branch_taken_0x641478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641478u;
        // 0x64147c: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641478) {
            ctx->pc = 0x64158Cu;
            goto label_64158c;
        }
    }
    ctx->pc = 0x641480u;
    // 0x641480: 0x3c10534f  lui         $s0, 0x534F
    ctx->pc = 0x641480u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21327 << 16));
    // 0x641484: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x641484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x641488: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x641488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64148c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64148cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x641490: 0x36104353  ori         $s0, $s0, 0x4353
    ctx->pc = 0x641490u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17235);
    // 0x641494: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x641494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x641498: 0xafb100e0  sw          $s1, 0xE0($sp)
    ctx->pc = 0x641498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 17));
    // 0x64149c: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x64149cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x6414a0: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x6414a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x6414a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6414a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6414a8: 0xafb000d0  sw          $s0, 0xD0($sp)
    ctx->pc = 0x6414a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 16));
    // 0x6414ac: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x6414acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6414b0: 0xafd10004  sw          $s1, 0x4($fp)
    ctx->pc = 0x6414b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 17));
    // 0x6414b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6414b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6414b8: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x6414b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x6414bc: 0x3407a69e  ori         $a3, $zero, 0xA69E
    ctx->pc = 0x6414bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42654);
    // 0x6414c0: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x6414c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x6414c4: 0x34e786a6  ori         $a3, $a3, 0x86A6
    ctx->pc = 0x6414c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34470);
    // 0x6414c8: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x6414c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x6414cc: 0x34e7a49e  ori         $a3, $a3, 0xA49E
    ctx->pc = 0x6414ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42142);
    // 0x6414d0: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x6414d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x6414d4: 0x34e75353  ori         $a3, $a3, 0x5353
    ctx->pc = 0x6414d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21331);
    // 0x6414d8: 0xafa000f8  sw          $zero, 0xF8($sp)
    ctx->pc = 0x6414d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
    // 0x6414dc: 0xc1febac  jal         func_7FAEB0
    ctx->pc = 0x6414DCu;
    SET_GPR_U32(ctx, 31, 0x6414E4u);
    ctx->pc = 0x6414E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6414DCu;
    // 0x6414e0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAEB0u, 0x6414DCu, 0x6414E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6414E4u;
label_6414e4:
    // 0x6414e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6414e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6414e8: 0x54600028  bnel        $v1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x6414E8u;
    {
        const bool branch_taken_0x6414e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6414e8) {
            ctx->pc = 0x6414ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6414E8u;
            // 0x6414ec: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64158Cu;
            goto label_64158c;
        }
    }
    ctx->pc = 0x6414F0u;
    // 0x6414f0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6414f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6414f4: 0x8fa700f8  lw          $a3, 0xF8($sp)
    ctx->pc = 0x6414f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6414f8: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x6414f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x6414fc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6414fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x641500: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x641500u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x641504: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x641504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x641508: 0x3404a69e  ori         $a0, $zero, 0xA69E
    ctx->pc = 0x641508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42654);
    // 0x64150c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x64150cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x641510: 0x348486a6  ori         $a0, $a0, 0x86A6
    ctx->pc = 0x641510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34470);
    // 0x641514: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x641514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x641518: 0x3484a49e  ori         $a0, $a0, 0xA49E
    ctx->pc = 0x641518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42142);
    // 0x64151c: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x64151cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x641520: 0x34845353  ori         $a0, $a0, 0x5353
    ctx->pc = 0x641520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21331);
    // 0x641524: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x641524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x641528: 0xffa40108  sd          $a0, 0x108($sp)
    ctx->pc = 0x641528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 4));
    // 0x64152c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x64152cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x641530: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x641530u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x641534: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x641534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641538: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x641538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x64153c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64153cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641540: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x641540u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x641544: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x641544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641548: 0xafb000d0  sw          $s0, 0xD0($sp)
    ctx->pc = 0x641548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 16));
    // 0x64154c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64154cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641550: 0xafd10004  sw          $s1, 0x4($fp)
    ctx->pc = 0x641550u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 17));
    // 0x641554: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x641554u;
    SET_GPR_U32(ctx, 31, 0x64155Cu);
    ctx->pc = 0x641558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641554u;
    // 0x641558: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x641554u, 0x64155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64155Cu;
label_64155c:
    // 0x64155c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64155cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641560: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x641560u;
    {
        const bool branch_taken_0x641560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x641564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641560u;
        // 0x641564: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641560) {
            ctx->pc = 0x64158Cu;
            goto label_64158c;
        }
    }
    ctx->pc = 0x641568u;
    // 0x641568: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x641568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x64156c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64156cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641570: 0x34a54353  ori         $a1, $a1, 0x4353
    ctx->pc = 0x641570u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    // 0x641574: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x641574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641578: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x641578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64157c: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x64157Cu;
    SET_GPR_U32(ctx, 31, 0x641584u);
    ctx->pc = 0x641580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64157Cu;
    // 0x641580: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x64157Cu, 0x641584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641584u;
label_641584:
    // 0x641584: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641588: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x641588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_64158c:
    // 0x64158c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x64158cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641590: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x641590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x641594: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x641594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x641598: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x641598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x64159c: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x64159cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6415a0: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x6415a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6415a4: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x6415a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6415a8: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x6415a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6415ac: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x6415acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6415b0: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x6415b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6415b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6415B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6415B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6415B4u;
        // 0x6415b8: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6415B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6415BCu;
    // 0x6415bc: 0x0  nop
    ctx->pc = 0x6415bcu;
    // NOP
}
