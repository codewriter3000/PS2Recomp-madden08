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

// Function: sub_001AA6B8
// Address: 0x1aa6b8 - 0x1aaf30
void sub_001AA6B8_0x1aa6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AA6B8_0x1aa6b8");
#endif

    switch (ctx->pc) {
        case 0x1aa708u: goto label_1aa708;
        case 0x1aa71cu: goto label_1aa71c;
        case 0x1aa730u: goto label_1aa730;
        case 0x1aa744u: goto label_1aa744;
        case 0x1aa758u: goto label_1aa758;
        case 0x1aa76cu: goto label_1aa76c;
        case 0x1aa784u: goto label_1aa784;
        case 0x1aa798u: goto label_1aa798;
        case 0x1aa7acu: goto label_1aa7ac;
        case 0x1aa7c0u: goto label_1aa7c0;
        case 0x1aa7d4u: goto label_1aa7d4;
        case 0x1aa7e8u: goto label_1aa7e8;
        case 0x1aa818u: goto label_1aa818;
        case 0x1aa838u: goto label_1aa838;
        case 0x1aa858u: goto label_1aa858;
        case 0x1aa878u: goto label_1aa878;
        case 0x1aa894u: goto label_1aa894;
        case 0x1aa8ccu: goto label_1aa8cc;
        case 0x1aa8e4u: goto label_1aa8e4;
        case 0x1aa8f0u: goto label_1aa8f0;
        case 0x1aa988u: goto label_1aa988;
        case 0x1aa9a0u: goto label_1aa9a0;
        case 0x1aa9d0u: goto label_1aa9d0;
        case 0x1aa9e0u: goto label_1aa9e0;
        case 0x1aaa70u: goto label_1aaa70;
        case 0x1aaa88u: goto label_1aaa88;
        case 0x1aaabcu: goto label_1aaabc;
        case 0x1aaac8u: goto label_1aaac8;
        case 0x1aaad4u: goto label_1aaad4;
        case 0x1aaae0u: goto label_1aaae0;
        case 0x1aaaecu: goto label_1aaaec;
        case 0x1aaaf8u: goto label_1aaaf8;
        case 0x1aab04u: goto label_1aab04;
        case 0x1aab10u: goto label_1aab10;
        case 0x1aab1cu: goto label_1aab1c;
        case 0x1aabd8u: goto label_1aabd8;
        case 0x1aac00u: goto label_1aac00;
        case 0x1aac1cu: goto label_1aac1c;
        case 0x1aac34u: goto label_1aac34;
        case 0x1aac48u: goto label_1aac48;
        case 0x1aac7cu: goto label_1aac7c;
        case 0x1aac98u: goto label_1aac98;
        case 0x1aacb0u: goto label_1aacb0;
        case 0x1aacbcu: goto label_1aacbc;
        case 0x1aad10u: goto label_1aad10;
        case 0x1aad40u: goto label_1aad40;
        case 0x1aad78u: goto label_1aad78;
        case 0x1aad94u: goto label_1aad94;
        case 0x1aada8u: goto label_1aada8;
        case 0x1aae20u: goto label_1aae20;
        case 0x1aae60u: goto label_1aae60;
        case 0x1aae94u: goto label_1aae94;
        case 0x1aaea8u: goto label_1aaea8;
        case 0x1aaebcu: goto label_1aaebc;
        case 0x1aaed0u: goto label_1aaed0;
        case 0x1aaee4u: goto label_1aaee4;
        case 0x1aaef8u: goto label_1aaef8;
        default: break;
    }

    ctx->pc = 0x1aa6b8u;

    // 0x1aa6b8: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1aa6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1aa6bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa6c0: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x1aa6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x1aa6c4: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x1aa6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x1aa6c8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1aa6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1aa6cc: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x1aa6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
    // 0x1aa6d0: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1aa6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1aa6d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1aa6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa6d8: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x1aa6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x1aa6dc: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x1aa6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x1aa6e0: 0x24040294  addiu       $a0, $zero, 0x294
    ctx->pc = 0x1aa6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
    // 0x1aa6e4: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x1aa6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x1aa6e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aa6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa6ec: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x1aa6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x1aa6f0: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x1aa6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x1aa6f4: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x1aa6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x1aa6f8: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x1aa6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x1aa6fc: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1aa6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1aa700: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1AA700u;
    SET_GPR_U32(ctx, 31, 0x1AA708u);
    ctx->pc = 0x1AA704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA700u;
    // 0x1aa704: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1AA700u, 0x1AA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA708u;
label_1aa708:
    // 0x1aa708: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x1aa708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x1aa70c: 0x24040302  addiu       $a0, $zero, 0x302
    ctx->pc = 0x1aa70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 770));
    // 0x1aa710: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aa710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa714: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1AA714u;
    SET_GPR_U32(ctx, 31, 0x1AA71Cu);
    ctx->pc = 0x1AA718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA714u;
    // 0x1aa718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1AA714u, 0x1AA71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA71Cu;
label_1aa71c:
    // 0x1aa71c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x1aa71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x1aa720: 0x240405cd  addiu       $a0, $zero, 0x5CD
    ctx->pc = 0x1aa720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1485));
    // 0x1aa724: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aa724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa728: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1AA728u;
    SET_GPR_U32(ctx, 31, 0x1AA730u);
    ctx->pc = 0x1AA72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA728u;
    // 0x1aa72c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1AA728u, 0x1AA730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA730u;
label_1aa730:
    // 0x1aa730: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x1aa730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x1aa734: 0x240400dc  addiu       $a0, $zero, 0xDC
    ctx->pc = 0x1aa734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x1aa738: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aa738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa73c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1AA73Cu;
    SET_GPR_U32(ctx, 31, 0x1AA744u);
    ctx->pc = 0x1AA740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA73Cu;
    // 0x1aa740: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1AA73Cu, 0x1AA744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA744u;
label_1aa744:
    // 0x1aa744: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1aa744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1aa748: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1aa748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1aa74c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aa74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa750: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1AA750u;
    SET_GPR_U32(ctx, 31, 0x1AA758u);
    ctx->pc = 0x1AA754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA750u;
    // 0x1aa754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1AA750u, 0x1AA758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA758u;
label_1aa758:
    // 0x1aa758: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1aa758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1aa75c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aa75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa760: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1aa760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1aa764: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1AA764u;
    SET_GPR_U32(ctx, 31, 0x1AA76Cu);
    ctx->pc = 0x1AA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA764u;
    // 0x1aa768: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1AA764u, 0x1AA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA76Cu;
label_1aa76c:
    // 0x1aa76c: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x1aa76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1aa770: 0x24050294  addiu       $a1, $zero, 0x294
    ctx->pc = 0x1aa770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
    // 0x1aa774: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1aa774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1aa778: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa77c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1AA77Cu;
    SET_GPR_U32(ctx, 31, 0x1AA784u);
    ctx->pc = 0x1AA780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA77Cu;
    // 0x1aa780: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1AA77Cu, 0x1AA784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA784u;
label_1aa784:
    // 0x1aa784: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x1aa784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aa788: 0x24050302  addiu       $a1, $zero, 0x302
    ctx->pc = 0x1aa788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 770));
    // 0x1aa78c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa78cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa790: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1AA790u;
    SET_GPR_U32(ctx, 31, 0x1AA798u);
    ctx->pc = 0x1AA794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA790u;
    // 0x1aa794: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1AA790u, 0x1AA798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA798u;
label_1aa798:
    // 0x1aa798: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x1aa798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1aa79c: 0x240505cd  addiu       $a1, $zero, 0x5CD
    ctx->pc = 0x1aa79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1485));
    // 0x1aa7a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa7a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7a4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1AA7A4u;
    SET_GPR_U32(ctx, 31, 0x1AA7ACu);
    ctx->pc = 0x1AA7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7A4u;
    // 0x1aa7a8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1AA7A4u, 0x1AA7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7ACu;
label_1aa7ac:
    // 0x1aa7ac: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1aa7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1aa7b0: 0x240500dc  addiu       $a1, $zero, 0xDC
    ctx->pc = 0x1aa7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x1aa7b4: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1aa7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1aa7b8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1AA7B8u;
    SET_GPR_U32(ctx, 31, 0x1AA7C0u);
    ctx->pc = 0x1AA7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7B8u;
    // 0x1aa7bc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1AA7B8u, 0x1AA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7C0u;
label_1aa7c0:
    // 0x1aa7c0: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1aa7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1aa7c4: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x1aa7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1aa7c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7cc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1AA7CCu;
    SET_GPR_U32(ctx, 31, 0x1AA7D4u);
    ctx->pc = 0x1AA7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7CCu;
    // 0x1aa7d0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1AA7CCu, 0x1AA7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7D4u;
label_1aa7d4:
    // 0x1aa7d4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1aa7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aa7d8: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x1aa7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1aa7dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7e0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1AA7E0u;
    SET_GPR_U32(ctx, 31, 0x1AA7E8u);
    ctx->pc = 0x1AA7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7E0u;
    // 0x1aa7e4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1AA7E0u, 0x1AA7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7E8u;
label_1aa7e8:
    // 0x1aa7e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1aa7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1aa7ec: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aa7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aa7f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1aa7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1aa7f4: 0x24a5c160  addiu       $a1, $a1, -0x3EA0
    ctx->pc = 0x1aa7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951264));
    // 0x1aa7f8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1aa7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1aa7fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1aa7fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa800: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1aa800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1aa804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa808: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1aa808u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1aa80c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1aa80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AA810u;
    SET_GPR_U32(ctx, 31, 0x1AA818u);
    ctx->pc = 0x1AA814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA810u;
    // 0x1aa814: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AA810u, 0x1AA818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA818u;
label_1aa818:
    // 0x1aa818: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1AA818u;
    {
        const bool branch_taken_0x1aa818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA818u;
        // 0x1aa81c: 0xafa20094  sw          $v0, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa818) {
            ctx->pc = 0x1AA940u;
            goto label_1aa940;
        }
    }
    ctx->pc = 0x1AA820u;
    // 0x1aa820: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x1aa820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1aa824: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1aa824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1aa828: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1aa828u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1aa82c: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1aa82cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aa830: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x1aa830u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x1aa834: 0x0  nop
    ctx->pc = 0x1aa834u;
    // NOP
label_1aa838:
    // 0x1aa838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa83c: 0x26a5c1e0  addiu       $a1, $s5, -0x3E20
    ctx->pc = 0x1aa83cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951392));
    // 0x1aa840: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1aa840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa844: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x1aa844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1aa848: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x1aa848u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1aa84c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1aa84cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AA850u;
    SET_GPR_U32(ctx, 31, 0x1AA858u);
    ctx->pc = 0x1AA854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA850u;
    // 0x1aa854: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AA850u, 0x1AA858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA858u;
label_1aa858:
    // 0x1aa858: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1AA858u;
    {
        const bool branch_taken_0x1aa858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA858u;
        // 0x1aa85c: 0xafa20094  sw          $v0, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa858) {
            ctx->pc = 0x1AA940u;
            goto label_1aa940;
        }
    }
    ctx->pc = 0x1AA860u;
    // 0x1aa860: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1aa860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1aa864: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aa864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa868: 0x400013  mtlo        $v0
    ctx->pc = 0x1aa868u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aa86c: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1aa86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa870: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AA870u;
    SET_GPR_U32(ctx, 31, 0x1AA878u);
    ctx->pc = 0x1AA874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA870u;
    // 0x1aa874: 0x70542000  madd        $a0, $v0, $s4 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AA870u, 0x1AA878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA878u;
label_1aa878:
    // 0x1aa878: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1aa878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aa87c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1aa87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aa880: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa884: 0x400013  mtlo        $v0
    ctx->pc = 0x1aa884u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aa888: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1aa888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa88c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AA88Cu;
    SET_GPR_U32(ctx, 31, 0x1AA894u);
    ctx->pc = 0x1AA890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA88Cu;
    // 0x1aa890: 0x70442000  madd        $a0, $v0, $a0 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AA88Cu, 0x1AA894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA894u;
label_1aa894:
    // 0x1aa894: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x1aa894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1aa898: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1aa898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1aa89c: 0x97a30070  lhu         $v1, 0x70($sp)
    ctx->pc = 0x1aa89cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa8a0: 0x800013  mtlo        $a0
    ctx->pc = 0x1aa8a0u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x1aa8a4: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1aa8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa8a8: 0x2c630008  sltiu       $v1, $v1, 0x8
    ctx->pc = 0x1aa8a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1aa8ac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA8ACu;
    {
        const bool branch_taken_0x1aa8ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8ACu;
        // 0x1aa8b0: 0x70828000  madd        $s0, $a0, $v0 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa8ac) {
            ctx->pc = 0x1AA8BCu;
            goto label_1aa8bc;
        }
    }
    ctx->pc = 0x1AA8B4u;
    // 0x1aa8b4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1aa8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1aa8b8: 0xa7a20070  sh          $v0, 0x70($sp)
    ctx->pc = 0x1aa8b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 2));
label_1aa8bc:
    // 0x1aa8bc: 0x97a60070  lhu         $a2, 0x70($sp)
    ctx->pc = 0x1aa8bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa8c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8c4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x1AA8C4u;
    SET_GPR_U32(ctx, 31, 0x1AA8CCu);
    ctx->pc = 0x1AA8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA8C4u;
    // 0x1aa8c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x1AA8C4u, 0x1AA8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8CCu;
label_1aa8cc:
    // 0x1aa8cc: 0x97a30070  lhu         $v1, 0x70($sp)
    ctx->pc = 0x1aa8ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa8d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8d4: 0x2665ae98  addiu       $a1, $s3, -0x5168
    ctx->pc = 0x1aa8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946456));
    // 0x1aa8d8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1aa8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1aa8dc: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x1AA8DCu;
    SET_GPR_U32(ctx, 31, 0x1AA8E4u);
    ctx->pc = 0x1AA8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA8DCu;
    // 0x1aa8e0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x1AA8DCu, 0x1AA8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8E4u;
label_1aa8e4:
    // 0x1aa8e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8e8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x1AA8E8u;
    SET_GPR_U32(ctx, 31, 0x1AA8F0u);
    ctx->pc = 0x1AA8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA8E8u;
    // 0x1aa8ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x1AA8E8u, 0x1AA8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8F0u;
label_1aa8f0:
    // 0x1aa8f0: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x1aa8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa8f4: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1aa8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1aa8f8: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x1aa8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1aa8fc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1aa8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1aa900: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1aa900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1aa904: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1aa904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1aa908: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1aa908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1aa90c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x1aa90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1aa910: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1aa910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aa914: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1aa914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1aa918: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1aa918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1aa91c: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1aa91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa920: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1aa920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1aa924: 0x97a30070  lhu         $v1, 0x70($sp)
    ctx->pc = 0x1aa924u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa928: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1aa928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aa92c: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x1aa92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x1aa930: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x1aa930u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1aa934: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1aa934u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa938: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1AA938u;
    {
        const bool branch_taken_0x1aa938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA938u;
        // 0x1aa93c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa938) {
            ctx->pc = 0x1AA838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aa838;
        }
    }
    ctx->pc = 0x1AA940u;
label_1aa940:
    // 0x1aa940: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1aa940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1aa944: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA944u;
    {
        const bool branch_taken_0x1aa944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA944u;
        // 0x1aa948: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa944) {
            ctx->pc = 0x1AA968u;
            goto label_1aa968;
        }
    }
    ctx->pc = 0x1AA94Cu;
    // 0x1aa94c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1aa94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1aa950: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA950u;
    {
        const bool branch_taken_0x1aa950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA950u;
        // 0x1aa954: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa950) {
            ctx->pc = 0x1AA968u;
            goto label_1aa968;
        }
    }
    ctx->pc = 0x1AA958u;
    // 0x1aa958: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA958u;
    {
        const bool branch_taken_0x1aa958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA958u;
        // 0x1aa95c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa958) {
            ctx->pc = 0x1AA968u;
            goto label_1aa968;
        }
    }
    ctx->pc = 0x1AA960u;
    // 0x1aa960: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA960u;
    {
        const bool branch_taken_0x1aa960 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA960u;
        // 0x1aa964: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa960) {
            ctx->pc = 0x1AA970u;
            goto label_1aa970;
        }
    }
    ctx->pc = 0x1AA968u;
label_1aa968:
    // 0x1aa968: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1aa968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa96c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aa970:
    // 0x1aa970: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA970u;
    {
        const bool branch_taken_0x1aa970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA970u;
        // 0x1aa974: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa970) {
            ctx->pc = 0x1AA990u;
            goto label_1aa990;
        }
    }
    ctx->pc = 0x1AA978u;
    // 0x1aa978: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA978u;
    {
        const bool branch_taken_0x1aa978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa978) {
            ctx->pc = 0x1AA97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA978u;
            // 0x1aa97c: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA9A0u;
            goto label_1aa9a0;
        }
    }
    ctx->pc = 0x1AA980u;
    // 0x1aa980: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1AA980u;
    SET_GPR_U32(ctx, 31, 0x1AA988u);
    ctx->pc = 0x1AA984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA980u;
    // 0x1aa984: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1AA980u, 0x1AA988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA988u;
label_1aa988:
    // 0x1aa988: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA988u;
    {
        const bool branch_taken_0x1aa988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA988u;
        // 0x1aa98c: 0xafa20094  sw          $v0, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa988) {
            ctx->pc = 0x1AA9A0u;
            goto label_1aa9a0;
        }
    }
    ctx->pc = 0x1AA990u;
label_1aa990:
    // 0x1aa990: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA990u;
    {
        const bool branch_taken_0x1aa990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA990u;
        // 0x1aa994: 0x8fa50094  lw          $a1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa990) {
            ctx->pc = 0x1AA9A4u;
            goto label_1aa9a4;
        }
    }
    ctx->pc = 0x1AA998u;
    // 0x1aa998: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1AA998u;
    SET_GPR_U32(ctx, 31, 0x1AA9A0u);
    ctx->pc = 0x1AA99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA998u;
    // 0x1aa99c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1AA998u, 0x1AA9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA9A0u;
label_1aa9a0:
    // 0x1aa9a0: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x1aa9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_1aa9a4:
    // 0x1aa9a4: 0x14a00137  bnez        $a1, . + 4 + (0x137 << 2)
    ctx->pc = 0x1AA9A4u;
    {
        const bool branch_taken_0x1aa9a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9A4u;
        // 0x1aa9a8: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa9a4) {
            ctx->pc = 0x1AAE84u;
            goto label_1aae84;
        }
    }
    ctx->pc = 0x1AA9ACu;
    // 0x1aa9ac: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1aa9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa9b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1aa9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aa9b4: 0x1440010d  bnez        $v0, . + 4 + (0x10D << 2)
    ctx->pc = 0x1AA9B4u;
    {
        const bool branch_taken_0x1aa9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9B4u;
        // 0x1aa9b8: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa9b4) {
            ctx->pc = 0x1AADECu;
            goto label_1aadec;
        }
    }
    ctx->pc = 0x1AA9BCu;
    // 0x1aa9bc: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1aa9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa9c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1aa9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1aa9c4: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x1aa9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x1aa9c8: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1aa9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa9cc: 0x0  nop
    ctx->pc = 0x1aa9ccu;
    // NOP
label_1aa9d0:
    // 0x1aa9d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aa9d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa9d4: 0x1080007a  beqz        $a0, . + 4 + (0x7A << 2)
    ctx->pc = 0x1AA9D4u;
    {
        const bool branch_taken_0x1aa9d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9D4u;
        // 0x1aa9d8: 0xafa00098  sw          $zero, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa9d4) {
            ctx->pc = 0x1AABC0u;
            goto label_1aabc0;
        }
    }
    ctx->pc = 0x1AA9DCu;
    // 0x1aa9dc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1aa9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1aa9e0:
    // 0x1aa9e0: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x1aa9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aa9e4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1aa9e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aa9e8: 0x245182b  sltu        $v1, $s2, $a1
    ctx->pc = 0x1aa9e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1aa9ec: 0x1060006e  beqz        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x1AA9ECu;
    {
        const bool branch_taken_0x1aa9ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9ECu;
        // 0x1aa9f0: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa9ec) {
            ctx->pc = 0x1AABA8u;
            goto label_1aaba8;
        }
    }
    ctx->pc = 0x1AA9F4u;
    // 0x1aa9f4: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1aa9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1aa9f8: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x1aa9f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1aa9fc: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x1aa9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aaa00: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x1aaa00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1aaa04: 0x400013  mtlo        $v0
    ctx->pc = 0x1aaa04u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aaa08: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1aaa08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aaa0c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1aaa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1aaa10: 0x8fa5008c  lw          $a1, 0x8C($sp)
    ctx->pc = 0x1aaa10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1aaa14: 0x7222a000  madd        $s4, $s1, $v0
    ctx->pc = 0x1aaa14u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x1aaa18: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x1aaa18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1aaa1c: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1aaa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1aaa20: 0x400013  mtlo        $v0
    ctx->pc = 0x1aaa20u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aaa24: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1aaa24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aaa28: 0x72220000  madd        $zero, $s1, $v0
    ctx->pc = 0x1aaa28u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1aaa2c: 0x1012  mflo        $v0
    ctx->pc = 0x1aaa2cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1aaa30: 0x600013  mtlo        $v1
    ctx->pc = 0x1aaa30u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x1aaa34: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1aaa34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1aaa38: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1aaa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aaa3c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1aaa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1aaa40: 0x72230000  madd        $zero, $s1, $v1
    ctx->pc = 0x1aaa40u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1aaa44: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1aaa44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1aaa48: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1aaa48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1aaa4c: 0xafa400ac  sw          $a0, 0xAC($sp)
    ctx->pc = 0x1aaa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
    // 0x1aaa50: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x1aaa50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x1aaa54: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1aaa54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1aaa58: 0x1812  mflo        $v1
    ctx->pc = 0x1aaa58u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1aaa5c: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x1aaa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x1aaa60: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x1aaa60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1aaa64: 0x62f021  addu        $fp, $v1, $v0
    ctx->pc = 0x1aaa64u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1aaa68: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1aaa68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1aaa6c: 0x0  nop
    ctx->pc = 0x1aaa6cu;
    // NOP
label_1aaa70:
    // 0x1aaa70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1aaa70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaa74: 0x400013  mtlo        $v0
    ctx->pc = 0x1aaa74u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aaa78: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1aaa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1aaa7c: 0x72429800  madd        $s3, $s2, $v0
    ctx->pc = 0x1aaa7cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1aaa80: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x1AAA80u;
    SET_GPR_U32(ctx, 31, 0x1AAA88u);
    ctx->pc = 0x1AAA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAA80u;
    // 0x1aaa84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x1AAA80u, 0x1AAA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA88u;
label_1aaa88:
    // 0x1aaa88: 0x4410042  bgez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1AAA88u;
    {
        const bool branch_taken_0x1aaa88 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1AAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA88u;
        // 0x1aaa8c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa88) {
            ctx->pc = 0x1AAB94u;
            goto label_1aab94;
        }
    }
    ctx->pc = 0x1AAA90u;
    // 0x1aaa90: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1aaa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1aaa94: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1aaa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaa98: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x1aaa98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aaa9c: 0x400013  mtlo        $v0
    ctx->pc = 0x1aaa9cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aaaa0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1aaaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aaaa4: 0x72428000  madd        $s0, $s2, $v0
    ctx->pc = 0x1aaaa4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1aaaa8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1aaaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aaaac: 0x400013  mtlo        $v0
    ctx->pc = 0x1aaaacu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aaab0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1aaab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aaab4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAAB4u;
    SET_GPR_U32(ctx, 31, 0x1AAABCu);
    ctx->pc = 0x1AAAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAB4u;
    // 0x1aaab8: 0x72428800  madd        $s1, $s2, $v0 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 17, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAAB4u, 0x1AAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAABCu;
label_1aaabc:
    // 0x1aaabc: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1aaabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aaac0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAAC0u;
    SET_GPR_U32(ctx, 31, 0x1AAAC8u);
    ctx->pc = 0x1AAAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAC0u;
    // 0x1aaac4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAAC0u, 0x1AAAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAC8u;
label_1aaac8:
    // 0x1aaac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aaac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaacc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAACCu;
    SET_GPR_U32(ctx, 31, 0x1AAAD4u);
    ctx->pc = 0x1AAAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAACCu;
    // 0x1aaad0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAACCu, 0x1AAAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAD4u;
label_1aaad4:
    // 0x1aaad4: 0x8fa500a4  lw          $a1, 0xA4($sp)
    ctx->pc = 0x1aaad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1aaad8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAAD8u;
    SET_GPR_U32(ctx, 31, 0x1AAAE0u);
    ctx->pc = 0x1AAADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAD8u;
    // 0x1aaadc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAAD8u, 0x1AAAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAE0u;
label_1aaae0:
    // 0x1aaae0: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x1aaae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1aaae4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAAE4u;
    SET_GPR_U32(ctx, 31, 0x1AAAECu);
    ctx->pc = 0x1AAAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAE4u;
    // 0x1aaae8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAAE4u, 0x1AAAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAECu;
label_1aaaec:
    // 0x1aaaec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aaaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaaf0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAAF0u;
    SET_GPR_U32(ctx, 31, 0x1AAAF8u);
    ctx->pc = 0x1AAAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAF0u;
    // 0x1aaaf4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAAF0u, 0x1AAAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAF8u;
label_1aaaf8:
    // 0x1aaaf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1aaaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaafc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAAFCu;
    SET_GPR_U32(ctx, 31, 0x1AAB04u);
    ctx->pc = 0x1AAB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAFCu;
    // 0x1aab00: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAAFCu, 0x1AAB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB04u;
label_1aab04:
    // 0x1aab04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1aab04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab08: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAB08u;
    SET_GPR_U32(ctx, 31, 0x1AAB10u);
    ctx->pc = 0x1AAB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB08u;
    // 0x1aab0c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAB08u, 0x1AAB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB10u;
label_1aab10:
    // 0x1aab10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1aab10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab14: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AAB14u;
    SET_GPR_U32(ctx, 31, 0x1AAB1Cu);
    ctx->pc = 0x1AAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB14u;
    // 0x1aab18: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AAB14u, 0x1AAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB1Cu;
label_1aab1c:
    // 0x1aab1c: 0x8fa50088  lw          $a1, 0x88($sp)
    ctx->pc = 0x1aab1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1aab20: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x1aab20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1aab24: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x1aab24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1aab28: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x1aab28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1aab2c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1aab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1aab30: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x1aab30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x1aab34: 0x122840  sll         $a1, $s2, 1
    ctx->pc = 0x1aab34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1aab38: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x1aab38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1aab3c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1aab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aab40: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1aab40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aab44: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1aab44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1aab48: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1aab48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x1aab4c: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x1aab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1aab50: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1aab50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1aab54: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x1aab54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1aab58: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1aab58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aab5c: 0xa7a20070  sh          $v0, 0x70($sp)
    ctx->pc = 0x1aab5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aab60: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x1aab60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1aab64: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x1aab64u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1aab68: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1aab68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aab6c: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1aab6cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aab70: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1aab70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1aab74: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1aab74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aab78: 0xa7a30070  sh          $v1, 0x70($sp)
    ctx->pc = 0x1aab78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 3));
    // 0x1aab7c: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1aab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1aab80: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1aab80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1aab84: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1aab84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aab88: 0x97a30070  lhu         $v1, 0x70($sp)
    ctx->pc = 0x1aab88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aab8c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x1aab8cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1aab90: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1aab90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1aab94:
    // 0x1aab94: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1aab94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aab98: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1aab98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aab9c: 0x244182b  sltu        $v1, $s2, $a0
    ctx->pc = 0x1aab9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1aaba0: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1AABA0u;
    {
        const bool branch_taken_0x1aaba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABA0u;
        // 0x1aaba4: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaba0) {
            ctx->pc = 0x1AAA70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aaa70;
        }
    }
    ctx->pc = 0x1AABA8u;
label_1aaba8:
    // 0x1aaba8: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x1aaba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1aabac: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1aabacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aabb0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x1aabb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1aabb4: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x1aabb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1aabb8: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1AABB8u;
    {
        const bool branch_taken_0x1aabb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABB8u;
        // 0x1aabbc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabb8) {
            ctx->pc = 0x1AA9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aa9e0;
        }
    }
    ctx->pc = 0x1AABC0u;
label_1aabc0:
    // 0x1aabc0: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x1aabc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1aabc4: 0x18800085  blez        $a0, . + 4 + (0x85 << 2)
    ctx->pc = 0x1AABC4u;
    {
        const bool branch_taken_0x1aabc4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x1AABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABC4u;
        // 0x1aabc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabc4) {
            ctx->pc = 0x1AADDCu;
            goto label_1aaddc;
        }
    }
    ctx->pc = 0x1AABCCu;
    // 0x1aabcc: 0x27b60050  addiu       $s6, $sp, 0x50
    ctx->pc = 0x1aabccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1aabd0: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x1aabd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1aabd4: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1aabd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1aabd8:
    // 0x1aabd8: 0x118040  sll         $s0, $s1, 1
    ctx->pc = 0x1aabd8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1aabdc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1aabdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aabe0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1aabe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aabe4: 0x400013  mtlo        $v0
    ctx->pc = 0x1aabe4u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aabe8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1aabe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aabec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1aabecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aabf0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1aabf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1aabf4: 0x72222800  madd        $a1, $s1, $v0
    ctx->pc = 0x1aabf4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1aabf8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x1AABF8u;
    SET_GPR_U32(ctx, 31, 0x1AAC00u);
    ctx->pc = 0x1AABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AABF8u;
    // 0x1aabfc: 0x96060000  lhu         $a2, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x1AABF8u, 0x1AAC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC00u;
label_1aac00:
    // 0x1aac00: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1aac00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1aac04: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1aac04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1aac08: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1aac08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac0c: 0x2445ae98  addiu       $a1, $v0, -0x5168
    ctx->pc = 0x1aac0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946456));
    // 0x1aac10: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x1aac10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x1aac14: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x1AAC14u;
    SET_GPR_U32(ctx, 31, 0x1AAC1Cu);
    ctx->pc = 0x1AAC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAC14u;
    // 0x1aac18: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x1AAC14u, 0x1AAC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC1Cu;
label_1aac1c:
    // 0x1aac1c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1aac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aac20: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1aac20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac24: 0x400013  mtlo        $v0
    ctx->pc = 0x1aac24u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aac28: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1aac28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aac2c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x1AAC2Cu;
    SET_GPR_U32(ctx, 31, 0x1AAC34u);
    ctx->pc = 0x1AAC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAC2Cu;
    // 0x1aac30: 0x72222800  madd        $a1, $s1, $v0 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x1AAC2Cu, 0x1AAC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC34u;
label_1aac34:
    // 0x1aac34: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1aac34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1aac38: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1aac38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1aac3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAC3Cu;
    {
        const bool branch_taken_0x1aac3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC3Cu;
        // 0x1aac40: 0xafa300b8  sw          $v1, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac3c) {
            ctx->pc = 0x1AAC50u;
            goto label_1aac50;
        }
    }
    ctx->pc = 0x1AAC44u;
    // 0x1aac44: 0x0  nop
    ctx->pc = 0x1aac44u;
    // NOP
label_1aac48:
    // 0x1aac48: 0x16630027  bne         $s3, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AAC48u;
    {
        const bool branch_taken_0x1aac48 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aac48) {
            ctx->pc = 0x1AACE8u;
            goto label_1aace8;
        }
    }
    ctx->pc = 0x1AAC50u;
label_1aac50:
    // 0x1aac50: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1aac50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1aac54: 0x128040  sll         $s0, $s2, 1
    ctx->pc = 0x1aac54u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1aac58: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1aac58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aac5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1aac5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac60: 0x400013  mtlo        $v0
    ctx->pc = 0x1aac60u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aac64: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1aac64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac68: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1aac68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aac6c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1aac6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1aac70: 0x72422800  madd        $a1, $s2, $v0
    ctx->pc = 0x1aac70u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1aac74: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x1AAC74u;
    SET_GPR_U32(ctx, 31, 0x1AAC7Cu);
    ctx->pc = 0x1AAC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAC74u;
    // 0x1aac78: 0x96060000  lhu         $a2, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x1AAC74u, 0x1AAC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC7Cu;
label_1aac7c:
    // 0x1aac7c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1aac7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1aac80: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1aac80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1aac84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1aac84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac88: 0x2445ae98  addiu       $a1, $v0, -0x5168
    ctx->pc = 0x1aac88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946456));
    // 0x1aac8c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1aac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1aac90: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x1AAC90u;
    SET_GPR_U32(ctx, 31, 0x1AAC98u);
    ctx->pc = 0x1AAC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAC90u;
    // 0x1aac94: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x1AAC90u, 0x1AAC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC98u;
label_1aac98:
    // 0x1aac98: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1aac98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aac9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1aac9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaca0: 0x400013  mtlo        $v0
    ctx->pc = 0x1aaca0u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aaca4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1aaca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aaca8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x1AACA8u;
    SET_GPR_U32(ctx, 31, 0x1AACB0u);
    ctx->pc = 0x1AACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AACA8u;
    // 0x1aacac: 0x72422800  madd        $a1, $s2, $v0 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x1AACA8u, 0x1AACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AACB0u;
label_1aacb0:
    // 0x1aacb0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1aacb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aacb4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x1AACB4u;
    SET_GPR_U32(ctx, 31, 0x1AACBCu);
    ctx->pc = 0x1AACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AACB4u;
    // 0x1aacb8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x1AACB4u, 0x1AACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AACBCu;
label_1aacbc:
    // 0x1aacbc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AACBCu;
    {
        const bool branch_taken_0x1aacbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACBCu;
        // 0x1aacc0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aacbc) {
            ctx->pc = 0x1AACD4u;
            goto label_1aacd4;
        }
    }
    ctx->pc = 0x1AACC4u;
    // 0x1aacc4: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x1aacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1aacc8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1aacc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaccc: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x1aacccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aacd0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1aacd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1aacd4:
    // 0x1aacd4: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1aacd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aacd8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1aacd8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aacdc: 0x244182b  sltu        $v1, $s2, $a0
    ctx->pc = 0x1aacdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1aace0: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1AACE0u;
    {
        const bool branch_taken_0x1aace0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACE0u;
        // 0x1aace4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aace0) {
            ctx->pc = 0x1AAC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aac48;
        }
    }
    ctx->pc = 0x1AACE8u;
label_1aace8:
    // 0x1aace8: 0x12a00036  beqz        $s5, . + 4 + (0x36 << 2)
    ctx->pc = 0x1AACE8u;
    {
        const bool branch_taken_0x1aace8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACE8u;
        // 0x1aacec: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aace8) {
            ctx->pc = 0x1AADC4u;
            goto label_1aadc4;
        }
    }
    ctx->pc = 0x1AACF0u;
    // 0x1aacf0: 0x2551021  addu        $v0, $s2, $s5
    ctx->pc = 0x1aacf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x1aacf4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1aacf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aacf8: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x1aacf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1aacfc: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1AACFCu;
    {
        const bool branch_taken_0x1aacfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACFCu;
        // 0x1aad00: 0x32b1ffff  andi        $s1, $s5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aacfc) {
            ctx->pc = 0x1AADCCu;
            goto label_1aadcc;
        }
    }
    ctx->pc = 0x1AAD04u;
    // 0x1aad04: 0x241e001b  addiu       $fp, $zero, 0x1B
    ctx->pc = 0x1aad04u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1aad08: 0x2417000e  addiu       $s7, $zero, 0xE
    ctx->pc = 0x1aad08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aad0c: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x1aad0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1aad10:
    // 0x1aad10: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x1aad10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1aad14: 0x658821  addu        $s1, $v1, $a1
    ctx->pc = 0x1aad14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1aad18: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1aad18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aad1c: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x1aad1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1aad20: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AAD20u;
    {
        const bool branch_taken_0x1aad20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD20u;
        // 0x1aad24: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad20) {
            ctx->pc = 0x1AADA8u;
            goto label_1aada8;
        }
    }
    ctx->pc = 0x1AAD28u;
    // 0x1aad28: 0x96300000  lhu         $s0, 0x0($s1)
    ctx->pc = 0x1aad28u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aad2c: 0x400013  mtlo        $v0
    ctx->pc = 0x1aad2cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aad30: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1aad30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aad34: 0x72429800  madd        $s3, $s2, $v0
    ctx->pc = 0x1aad34u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1aad38: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x1AAD38u;
    SET_GPR_U32(ctx, 31, 0x1AAD40u);
    ctx->pc = 0x1AAD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD38u;
    // 0x1aad3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x1AAD38u, 0x1AAD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD40u;
label_1aad40:
    // 0x1aad40: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x1aad40u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1aad44: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AAD44u;
    {
        const bool branch_taken_0x1aad44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD44u;
        // 0x1aad48: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad44) {
            ctx->pc = 0x1AADA8u;
            goto label_1aada8;
        }
    }
    ctx->pc = 0x1AAD4Cu;
    // 0x1aad4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aad4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aad50: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1aad50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aad54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1aad54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad58: 0x600013  mtlo        $v1
    ctx->pc = 0x1aad58u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x1aad5c: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x1aad5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
    // 0x1aad60: 0x725e8000  madd        $s0, $s2, $fp
    ctx->pc = 0x1aad60u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 30); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1aad64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1aad64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1aad68: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x1aad68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aad6c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1aad6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aad70: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x1AAD70u;
    SET_GPR_U32(ctx, 31, 0x1AAD78u);
    ctx->pc = 0x1AAD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD70u;
    // 0x1aad74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x1AAD70u, 0x1AAD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD78u;
label_1aad78:
    // 0x1aad78: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x1aad78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aad7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1aad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1aad80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aad80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad84: 0x2445ae98  addiu       $a1, $v0, -0x5168
    ctx->pc = 0x1aad84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946456));
    // 0x1aad88: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1aad88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1aad8c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x1AAD8Cu;
    SET_GPR_U32(ctx, 31, 0x1AAD94u);
    ctx->pc = 0x1AAD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD8Cu;
    // 0x1aad90: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x1AAD8Cu, 0x1AAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD94u;
label_1aad94:
    // 0x1aad94: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1aad94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aad98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aad98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad9c: 0x400013  mtlo        $v0
    ctx->pc = 0x1aad9cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1aada0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x1AADA0u;
    SET_GPR_U32(ctx, 31, 0x1AADA8u);
    ctx->pc = 0x1AADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AADA0u;
    // 0x1aada4: 0x72572800  madd        $a1, $s2, $s7 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x1AADA0u, 0x1AADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AADA8u;
label_1aada8:
    // 0x1aada8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1aada8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1aadac: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1aadacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aadb0: 0x2b2182a  slt         $v1, $s5, $s2
    ctx->pc = 0x1aadb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1aadb4: 0x1060ffd6  beqz        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1AADB4u;
    {
        const bool branch_taken_0x1aadb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADB4u;
        // 0x1aadb8: 0x8fa50090  lw          $a1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadb4) {
            ctx->pc = 0x1AAD10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aad10;
        }
    }
    ctx->pc = 0x1AADBCu;
    // 0x1aadbc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AADBCu;
    {
        const bool branch_taken_0x1aadbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADBCu;
        // 0x1aadc0: 0x32b1ffff  andi        $s1, $s5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadbc) {
            ctx->pc = 0x1AADCCu;
            goto label_1aadcc;
        }
    }
    ctx->pc = 0x1AADC4u;
label_1aadc4:
    // 0x1aadc4: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x1aadc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1aadc8: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1aadc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1aadcc:
    // 0x1aadcc: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x1aadccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1aadd0: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x1aadd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1aadd4: 0x1440ff80  bnez        $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x1AADD4u;
    {
        const bool branch_taken_0x1aadd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADD4u;
        // 0x1aadd8: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadd4) {
            ctx->pc = 0x1AABD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aabd8;
        }
    }
    ctx->pc = 0x1AADDCu;
label_1aaddc:
    // 0x1aaddc: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x1aaddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1aade0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aade4: 0x10a2fefa  beq         $a1, $v0, . + 4 + (-0x106 << 2)
    ctx->pc = 0x1AADE4u;
    {
        const bool branch_taken_0x1aade4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADE4u;
        // 0x1aade8: 0x8fa4009c  lw          $a0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aade4) {
            ctx->pc = 0x1AA9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aa9d0;
        }
    }
    ctx->pc = 0x1AADECu;
label_1aadec:
    // 0x1aadec: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x1aadecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1aadf0: 0x54600024  bnel        $v1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1AADF0u;
    {
        const bool branch_taken_0x1aadf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aadf0) {
            ctx->pc = 0x1AADF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AADF0u;
            // 0x1aadf4: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAE84u;
            goto label_1aae84;
        }
    }
    ctx->pc = 0x1AADF8u;
    // 0x1aadf8: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x1aadf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1aadfc: 0x54800021  bnel        $a0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AADFCu;
    {
        const bool branch_taken_0x1aadfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aadfc) {
            ctx->pc = 0x1AAE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AADFCu;
            // 0x1aae00: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAE84u;
            goto label_1aae84;
        }
    }
    ctx->pc = 0x1AAE04u;
    // 0x1aae04: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x1aae04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aae08: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1aae08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1aae0c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AAE0Cu;
    {
        const bool branch_taken_0x1aae0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE0Cu;
        // 0x1aae10: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae0c) {
            ctx->pc = 0x1AAE80u;
            goto label_1aae80;
        }
    }
    ctx->pc = 0x1AAE14u;
    // 0x1aae14: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1aae14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x1aae18: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1aae18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aae1c: 0x0  nop
    ctx->pc = 0x1aae1cu;
    // NOP
label_1aae20:
    // 0x1aae20: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1aae20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1aae24: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1aae24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1aae28: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1aae28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aae2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1aae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1aae30: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1aae30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1aae34: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1aae34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aae38: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1AAE38u;
    {
        const bool branch_taken_0x1aae38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE38u;
        // 0x1aae3c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae38) {
            ctx->pc = 0x1AAE68u;
            goto label_1aae68;
        }
    }
    ctx->pc = 0x1AAE40u;
    // 0x1aae40: 0x8fa50088  lw          $a1, 0x88($sp)
    ctx->pc = 0x1aae40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1aae44: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x1aae44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1aae48: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1aae48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aae4c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1aae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1aae50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aae50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aae54: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x1aae54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aae58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AAE58u;
    SET_GPR_U32(ctx, 31, 0x1AAE60u);
    ctx->pc = 0x1AAE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAE58u;
    // 0x1aae5c: 0x2605c238  addiu       $a1, $s0, -0x3DC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AAE58u, 0x1AAE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE60u;
label_1aae60:
    // 0x1aae60: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AAE60u;
    {
        const bool branch_taken_0x1aae60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE60u;
        // 0x1aae64: 0xafa20094  sw          $v0, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae60) {
            ctx->pc = 0x1AAE80u;
            goto label_1aae80;
        }
    }
    ctx->pc = 0x1AAE68u;
label_1aae68:
    // 0x1aae68: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1aae68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1aae6c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1aae6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aae70: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1aae70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1aae74: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x1aae74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1aae78: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1AAE78u;
    {
        const bool branch_taken_0x1aae78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE78u;
        // 0x1aae7c: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae78) {
            ctx->pc = 0x1AAE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aae20;
        }
    }
    ctx->pc = 0x1AAE80u;
label_1aae80:
    // 0x1aae80: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x1aae80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_1aae84:
    // 0x1aae84: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAE84u;
    {
        const bool branch_taken_0x1aae84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE84u;
        // 0x1aae88: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae84) {
            ctx->pc = 0x1AAE98u;
            goto label_1aae98;
        }
    }
    ctx->pc = 0x1AAE8Cu;
    // 0x1aae8c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1AAE8Cu;
    SET_GPR_U32(ctx, 31, 0x1AAE94u);
    ctx->pc = 0x1AAE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAE8Cu;
    // 0x1aae90: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1AAE8Cu, 0x1AAE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE94u;
label_1aae94:
    // 0x1aae94: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x1aae94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1aae98:
    // 0x1aae98: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAE98u;
    {
        const bool branch_taken_0x1aae98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE98u;
        // 0x1aae9c: 0x8fa5007c  lw          $a1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae98) {
            ctx->pc = 0x1AAEACu;
            goto label_1aaeac;
        }
    }
    ctx->pc = 0x1AAEA0u;
    // 0x1aaea0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1AAEA0u;
    SET_GPR_U32(ctx, 31, 0x1AAEA8u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1AAEA0u, 0x1AAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAEA8u;
label_1aaea8:
    // 0x1aaea8: 0x8fa5007c  lw          $a1, 0x7C($sp)
    ctx->pc = 0x1aaea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1aaeac:
    // 0x1aaeac: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAEACu;
    {
        const bool branch_taken_0x1aaeac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEACu;
        // 0x1aaeb0: 0x8fa20088  lw          $v0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaeac) {
            ctx->pc = 0x1AAEC0u;
            goto label_1aaec0;
        }
    }
    ctx->pc = 0x1AAEB4u;
    // 0x1aaeb4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1AAEB4u;
    SET_GPR_U32(ctx, 31, 0x1AAEBCu);
    ctx->pc = 0x1AAEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAEB4u;
    // 0x1aaeb8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1AAEB4u, 0x1AAEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAEBCu;
label_1aaebc:
    // 0x1aaebc: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1aaebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_1aaec0:
    // 0x1aaec0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAEC0u;
    {
        const bool branch_taken_0x1aaec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEC0u;
        // 0x1aaec4: 0x8fa3008c  lw          $v1, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaec0) {
            ctx->pc = 0x1AAED4u;
            goto label_1aaed4;
        }
    }
    ctx->pc = 0x1AAEC8u;
    // 0x1aaec8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1AAEC8u;
    SET_GPR_U32(ctx, 31, 0x1AAED0u);
    ctx->pc = 0x1AAECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAEC8u;
    // 0x1aaecc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1AAEC8u, 0x1AAED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAED0u;
label_1aaed0:
    // 0x1aaed0: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1aaed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_1aaed4:
    // 0x1aaed4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAED4u;
    {
        const bool branch_taken_0x1aaed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAED4u;
        // 0x1aaed8: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaed4) {
            ctx->pc = 0x1AAEE8u;
            goto label_1aaee8;
        }
    }
    ctx->pc = 0x1AAEDCu;
    // 0x1aaedc: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1AAEDCu;
    SET_GPR_U32(ctx, 31, 0x1AAEE4u);
    ctx->pc = 0x1AAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAEDCu;
    // 0x1aaee0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1AAEDCu, 0x1AAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAEE4u;
label_1aaee4:
    // 0x1aaee4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1aaee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1aaee8:
    // 0x1aaee8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAEE8u;
    {
        const bool branch_taken_0x1aaee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEE8u;
        // 0x1aaeec: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaee8) {
            ctx->pc = 0x1AAEFCu;
            goto label_1aaefc;
        }
    }
    ctx->pc = 0x1AAEF0u;
    // 0x1aaef0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1AAEF0u;
    SET_GPR_U32(ctx, 31, 0x1AAEF8u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1AAEF0u, 0x1AAEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAEF8u;
label_1aaef8:
    // 0x1aaef8: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x1aaef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_1aaefc:
    // 0x1aaefc: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x1aaefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1aaf00: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x1aaf00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1aaf04: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x1aaf04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1aaf08: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x1aaf08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1aaf0c: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x1aaf0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1aaf10: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x1aaf10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1aaf14: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x1aaf14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1aaf18: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x1aaf18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1aaf1c: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x1aaf1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1aaf20: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1aaf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1aaf24: 0x3e00008  jr          $ra
    ctx->pc = 0x1AAF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF24u;
        // 0x1aaf28: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AAF2Cu;
    // 0x1aaf2c: 0x0  nop
    ctx->pc = 0x1aaf2cu;
    // NOP
}
