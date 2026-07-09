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

// Function: sub_00305190
// Address: 0x305190 - 0x305298
void sub_00305190_0x305190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305190_0x305190");
#endif

    switch (ctx->pc) {
        case 0x305190u: goto label_305190;
        case 0x305194u: goto label_305194;
        case 0x305198u: goto label_305198;
        case 0x30519cu: goto label_30519c;
        case 0x3051a0u: goto label_3051a0;
        case 0x3051a4u: goto label_3051a4;
        case 0x3051a8u: goto label_3051a8;
        case 0x3051acu: goto label_3051ac;
        case 0x3051b0u: goto label_3051b0;
        case 0x3051b4u: goto label_3051b4;
        case 0x3051b8u: goto label_3051b8;
        case 0x3051bcu: goto label_3051bc;
        case 0x3051c0u: goto label_3051c0;
        case 0x3051c4u: goto label_3051c4;
        case 0x3051c8u: goto label_3051c8;
        case 0x3051ccu: goto label_3051cc;
        case 0x3051d0u: goto label_3051d0;
        case 0x3051d4u: goto label_3051d4;
        case 0x3051d8u: goto label_3051d8;
        case 0x3051dcu: goto label_3051dc;
        case 0x3051e0u: goto label_3051e0;
        case 0x3051e4u: goto label_3051e4;
        case 0x3051e8u: goto label_3051e8;
        case 0x3051ecu: goto label_3051ec;
        case 0x3051f0u: goto label_3051f0;
        case 0x3051f4u: goto label_3051f4;
        case 0x3051f8u: goto label_3051f8;
        case 0x3051fcu: goto label_3051fc;
        case 0x305200u: goto label_305200;
        case 0x305204u: goto label_305204;
        case 0x305208u: goto label_305208;
        case 0x30520cu: goto label_30520c;
        case 0x305210u: goto label_305210;
        case 0x305214u: goto label_305214;
        case 0x305218u: goto label_305218;
        case 0x30521cu: goto label_30521c;
        case 0x305220u: goto label_305220;
        case 0x305224u: goto label_305224;
        case 0x305228u: goto label_305228;
        case 0x30522cu: goto label_30522c;
        case 0x305230u: goto label_305230;
        case 0x305234u: goto label_305234;
        case 0x305238u: goto label_305238;
        case 0x30523cu: goto label_30523c;
        case 0x305240u: goto label_305240;
        case 0x305244u: goto label_305244;
        case 0x305248u: goto label_305248;
        case 0x30524cu: goto label_30524c;
        case 0x305250u: goto label_305250;
        case 0x305254u: goto label_305254;
        case 0x305258u: goto label_305258;
        case 0x30525cu: goto label_30525c;
        case 0x305260u: goto label_305260;
        case 0x305264u: goto label_305264;
        case 0x305268u: goto label_305268;
        case 0x30526cu: goto label_30526c;
        case 0x305270u: goto label_305270;
        case 0x305274u: goto label_305274;
        case 0x305278u: goto label_305278;
        case 0x30527cu: goto label_30527c;
        case 0x305280u: goto label_305280;
        case 0x305284u: goto label_305284;
        case 0x305288u: goto label_305288;
        case 0x30528cu: goto label_30528c;
        case 0x305290u: goto label_305290;
        case 0x305294u: goto label_305294;
        default: break;
    }

    ctx->pc = 0x305190u;

label_305190:
    // 0x305190: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x305190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_305194:
    // 0x305194: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x305194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_305198:
    // 0x305198: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x305198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_30519c:
    // 0x30519c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x30519cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3051a0:
    // 0x3051a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3051a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3051a4:
    // 0x3051a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3051a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3051a8:
    // 0x3051a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3051a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3051ac:
    // 0x3051ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3051acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3051b0:
    // 0x3051b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3051b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3051b4:
    // 0x3051b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3051b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3051b8:
    // 0x3051b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3051b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3051bc:
    // 0x3051bc: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x3051bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3051c0:
    // 0x3051c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3051c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3051c4:
    // 0x3051c4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x3051c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3051c8:
    // 0x3051c8: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x3051c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3051cc:
    // 0x3051cc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3051ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3051d0:
    // 0x3051d0: 0xc0bc0b8  jal         func_2F02E0
label_3051d4:
    if (ctx->pc == 0x3051D4u) {
        ctx->pc = 0x3051D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3051D0u;
        // 0x3051d4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3051D8u;
        goto label_3051d8;
    }
    ctx->pc = 0x3051D0u;
    SET_GPR_U32(ctx, 31, 0x3051D8u);
    ctx->pc = 0x3051D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3051D0u;
    // 0x3051d4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F02E0u, 0x3051D0u, 0x3051D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3051D8u;
label_3051d8:
    // 0x3051d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3051d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3051dc:
    // 0x3051dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3051dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3051e0:
    // 0x3051e0: 0xc0c1116  jal         func_304458
label_3051e4:
    if (ctx->pc == 0x3051E4u) {
        ctx->pc = 0x3051E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3051E0u;
        // 0x3051e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3051E8u;
        goto label_3051e8;
    }
    ctx->pc = 0x3051E0u;
    SET_GPR_U32(ctx, 31, 0x3051E8u);
    ctx->pc = 0x3051E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3051E0u;
    // 0x3051e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304458u, 0x3051E0u, 0x3051E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3051E8u;
label_3051e8:
    // 0x3051e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3051e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3051ec:
    // 0x3051ec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3051ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3051f0:
    // 0x3051f0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3051f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3051f4:
    // 0x3051f4: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x3051f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_3051f8:
    // 0x3051f8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_3051fc:
    if (ctx->pc == 0x3051FCu) {
        ctx->pc = 0x3051FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3051F8u;
        // 0x3051fc: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305200u;
        goto label_305200;
    }
    ctx->pc = 0x3051F8u;
    {
        const bool branch_taken_0x3051f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3051FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3051F8u;
        // 0x3051fc: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3051f8) {
            ctx->pc = 0x30520Cu;
            goto label_30520c;
        }
    }
    ctx->pc = 0x305200u;
label_305200:
    // 0x305200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x305200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_305204:
    // 0x305204: 0xc0c450e  jal         func_311438
label_305208:
    if (ctx->pc == 0x305208u) {
        ctx->pc = 0x305208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305204u;
        // 0x305208: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30520Cu;
        goto label_30520c;
    }
    ctx->pc = 0x305204u;
    SET_GPR_U32(ctx, 31, 0x30520Cu);
    ctx->pc = 0x305208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305204u;
    // 0x305208: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x305204u, 0x30520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30520Cu;
label_30520c:
    // 0x30520c: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x30520cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_305210:
    // 0x305210: 0x8e033128  lw          $v1, 0x3128($s0)
    ctx->pc = 0x305210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_305214:
    // 0x305214: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x305214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_305218:
    // 0x305218: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x305218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_30521c:
    // 0x30521c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30521cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_305220:
    // 0x305220: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x305220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_305224:
    // 0x305224: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x305224u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_305228:
    // 0x305228: 0x8e033128  lw          $v1, 0x3128($s0)
    ctx->pc = 0x305228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_30522c:
    // 0x30522c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x30522cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_305230:
    // 0x305230: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x305230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_305234:
    // 0x305234: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x305234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_305238:
    // 0x305238: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x305238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_30523c:
    // 0x30523c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x30523cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_305240:
    // 0x305240: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x305240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_305244:
    // 0x305244: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x305244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_305248:
    // 0x305248: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x305248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_30524c:
    // 0x30524c: 0x40f809  jalr        $v0
label_305250:
    if (ctx->pc == 0x305250u) {
        ctx->pc = 0x305250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30524Cu;
        // 0x305250: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305254u;
        goto label_305254;
    }
    ctx->pc = 0x30524Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x305254u);
        ctx->pc = 0x305250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30524Cu;
        // 0x305250: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30524Cu, 0x305254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305254u;
label_305254:
    // 0x305254: 0x8e033128  lw          $v1, 0x3128($s0)
    ctx->pc = 0x305254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_305258:
    // 0x305258: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x305258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_30525c:
    // 0x30525c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30525cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_305260:
    // 0x305260: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x305260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305264:
    // 0x305264: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x305264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_305268:
    // 0x305268: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x305268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30526c:
    // 0x30526c: 0xc0c0f18  jal         func_303C60
label_305270:
    if (ctx->pc == 0x305270u) {
        ctx->pc = 0x305270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30526Cu;
        // 0x305270: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305274u;
        goto label_305274;
    }
    ctx->pc = 0x30526Cu;
    SET_GPR_U32(ctx, 31, 0x305274u);
    ctx->pc = 0x305270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30526Cu;
    // 0x305270: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303C60u, 0x30526Cu, 0x305274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305274u;
label_305274:
    // 0x305274: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x305274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_305278:
    // 0x305278: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x305278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30527c:
    // 0x30527c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x30527cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_305280:
    // 0x305280: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x305280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_305284:
    // 0x305284: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x305284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_305288:
    // 0x305288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x305288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30528c:
    // 0x30528c: 0x3e00008  jr          $ra
label_305290:
    if (ctx->pc == 0x305290u) {
        ctx->pc = 0x305290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30528Cu;
        // 0x305290: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305294u;
        goto label_305294;
    }
    ctx->pc = 0x30528Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30528Cu;
        // 0x305290: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30528Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305294u;
label_305294:
    // 0x305294: 0x0  nop
    ctx->pc = 0x305294u;
    // NOP
}
